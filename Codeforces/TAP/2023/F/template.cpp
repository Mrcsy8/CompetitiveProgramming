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
    int n;
    cin >> n;
    int w,l,tx,ty;
    cin >> w >> l >> tx >> ty;
    vector<ll> da(n), dr(n); 
    forn(i,n){
        int x, y;
        cin >> x >> y;
        da[i] = (x-tx)*(x-tx) + (y-ty)*(y-ty);
    }
    forn(i,n){
        int x, y;
        cin >> x >> y;
        dr[i] = (x-tx)*(x-tx) + (y-ty)*(y-ty);
    }
    sort(ALL(da));
    sort(ALL(dr));
    if(da[0] < dr[0]){
        PRT("A")
        int res = 0;
        forn(i,n){
            if(da[i] < dr[0]){
                res++;
            }
            else{
                break;
            }
        }
        PRT(res)
    }
    else{
        PRT("R")
        int res = 0;
        forn(i,n){
            if(dr[i] < da[0]){
                res++;
            }
            else{
                break;
            }
        }
        PRT(res)
    }
    return 0;
}