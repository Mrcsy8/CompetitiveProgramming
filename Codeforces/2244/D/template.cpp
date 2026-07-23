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

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        vector<ll> a(n);
        set<ll> b;
        forn(i,n){
            cin >> a[i];
        }
        forn(i,m){
            ll in;
            cin >> in;
            in--;
            b.insert(in);
        }
        ll tot = 0, cont = 0;
        forn(i,n){
            cont += a[i];
            if(b.find(i) != b.end()){
                tot += abs(cont);
                cont = 0;
            }
        }
        tot += cont;
        PRT(tot);
    }
    return 0;
}