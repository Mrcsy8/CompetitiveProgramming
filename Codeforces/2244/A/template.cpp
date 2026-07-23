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
        int n;string s;
        cin >> n;
        cin >> s;
        int cont = 0, maxi = 0;
        forn(i,n){
            if(s[i] == '#'){
                cont++;
            }
            else{
                maxi = max(maxi,cont);
                cont = 0;
            }
        }
        maxi = max(maxi,cont);
        int res = (maxi+1)/2;
        PRT(res);
    }
    return 0;
}