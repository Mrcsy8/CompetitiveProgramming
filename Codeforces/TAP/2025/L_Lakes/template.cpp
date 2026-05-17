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

int n;ll g;
ll t[N];
ll pref_cost[N+1];
ll dp[N][N];

ll f(int cur, int last){
    if(dp[cur][last] != -1) return dp[cur][last];
    if(cur == n){dp[cur][last] = 0; return dp[cur][last];}
    ll best = f(cur+1, last);
    forsn(i,last+1,n-cur){
        best = max(best, g + f(cur+i,i) - pref_cost[cur+i+1] + pref_cost[cur]);
    }
    dp[cur][last] = best;
    return dp[cur][last];
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> g;
    forn(i,n)forn(j,n) dp[i][j] = -1; 
    forn(i,n) cin >> t[i];
    pref_cost[0] = 0;
    forsn(i,1,n) pref_cost[i] = pref_cost[i-1] + t[i-1];
    PRT(f(0,0));
    return 0;
}