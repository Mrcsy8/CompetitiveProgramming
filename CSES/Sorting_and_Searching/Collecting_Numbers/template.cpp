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
#define PRT(x) cout<<x<<"\n";
 
typedef long long ll;
 
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    vector<ll> k(n);
    forn(i,n){
        cin >> k[i];
    }
    map<ll, ll> p;
    int res = 0;
    forn(i,n){
        if(p.upper_bound(-k[i]) == p.end()){
            p[*p.upper_bound(-k[i])].insert(-k[i]);
            res++;
        }
        else{
            p.erase(s.upper_bound(-k[i]));
            s.insert(-k[i]);
        }
    }
    
    return 0;
}