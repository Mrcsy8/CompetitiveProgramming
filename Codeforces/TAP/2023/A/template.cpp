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

vector<ll> e_n;

ll modul(ll a){
    if(a < e_n.back()){
        return a;
    }
    ll m = *(upper_bound(e_n.rbegin(),e_n.rend(),a)-1);
    return modul(a%m);
}



int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n, m;
    cin >> n >> m;
    vector<ll> a(n), e(m), res(n,0);
    forn(i,n){
        cin >> a[i];
    }
    forn(i,m){
        cin >> e[i];
    }
    e_n.pb(e[0]);
    forsn(i,1,m){
        if(e_n.back() > e[i]){
            e_n.pb(e[i]);
        }
    }
    forn(i,n){
        res[i] = modul(a[i]);
    }
    forn(i,n){
        cout << res[i] << " ";
    }
    cout << "\n";
    return 0;
}