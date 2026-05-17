#include <bits/stdc++.h>
using namespace std;

#define forsn(i, s, n) for (int i = int(s); i < int(n); i++)
#define dforsn(i, s, n) for (int i = int(n) - 1; i >= int(s); i--)
#define forn(i, n) forsn(i, 0, n)
#define dforn(i, n) dforsn(i, 0, n)

#define pb push_back
#define pf push_front
#define mp make_pair
#define fst first
#define snd second

#define ALL(x) (x).begin(), (x).end()
#define SZ(x) int((x).size())
#define DBG(x) cout<<#x<<" = "<<(x)<<endl;
#define PIL(x) cout<<x<<" ";    
#define PRT(x) cout<<x<<"\n";

typedef long long ll;

const int N = 1e5;
const int M = 100;
const ll MOD = 1e9 + 7;

int n, m;
int x[N];
ll res = 1;
ll p[M] = {0};

void dp(){
    forn(i,n){
        if(x[i] == -1){
            if(!i){
                forn(i,m){
                    p[i]++;
                }
            }
            else{
                vector<ll> pc(m,0);
                forn(j,m){
                    if(j == 0){
                        pc[j] = (p[j] + p[j+1]) % MOD;
                    }
                    else if(j == m-1){
                        pc[j] = (p[j-1] + p[j]) % MOD;
                    }
                    else{
                        pc[j] = (((p[j-1] + p[j]) % MOD) + p[j+1]) % MOD;
                    }
                    
                }
                forn(j,m){
                    p[j] = pc[j];
                }
            }
        }
        else{
            if(i){
                if(x[i] == 0){
                    res = res * ((p[x[i]] + p[x[i]+1]) % MOD) % MOD;
                }
                else if(x[i] == m-1){
                    res = res * ((p[x[i]-1] + p[x[i]]) % MOD) % MOD;
                }
                else{
                    res = res * ((((p[x[i]-1] + p[x[i]]) % MOD) + p[x[i]+1]) % MOD) % MOD;
                }
            }
            forn(j,m){
                p[j] = 0;
            }
            p[x[i]]++;
        }
    }
    if(x[n-1] == -1){
        ll cont = 0;
        forn(i,m){
            cont = (cont + p[i]) % MOD;
        }
        res = res * cont % MOD;
    }
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> m;
    forn(i,n){
        cin >> x[i];
        x[i]--;
    }
    dp();
    PRT(res);
    return 0;
}