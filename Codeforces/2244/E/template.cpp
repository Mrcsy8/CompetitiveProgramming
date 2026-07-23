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

const int N = 2e5;
int cc[N+1];

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--){
        int n, q;string s;
        cin >> n >> q;
        cin >> s;
        forn(i,n){
            if(i%2){
                if(s[i] == '0'){
                    s[i] = '1';
                }
                else if(s[i] == '1'){
                    s[i] = '0';
                }
            }
        }
        cc[0] = 0;cc[1] = 1;
        forsn(i,2,n+1){
            cc[i] = cc[i-1] + (s[i-1]!=s[i-2]);
        }
        forn(i,q){
            int l, r, k;
            cin >> l >> r >> k;
            l--;r--;
            int res = (cc[r+1]-cc[l]+(l>0&&s[l]==s[l-1]))/2;
            if(res<=k){
                PRT("YES")
            }
            else{
                PRT("NO")
            }
        }
    }
    return 0;
}