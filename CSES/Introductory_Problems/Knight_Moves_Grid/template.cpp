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

vector<vector<int>> grid;
int n;

int dx[8] = {1, 1, -1, -1, 2, 2, -2, -2};
int dy[8] = {2, -2, 2, -2, 1, -1, 1, -1};

void proc(queue<pair<int,int>> &q){
    pair<int,int> e = q.front();
    q.pop();
    for (int k = 0; k < 8; k++) {
        int nx = e.fst + dx[k];
        int ny = e.snd + dy[k];
        if (nx >= 0 && nx < n && ny >= 0 && ny < n && grid[nx][ny] == -1) {
            grid[nx][ny] = grid[e.fst][e.snd] + 1;
            q.push(mp(nx, ny));
        }
    }
}

void solve(){
    queue<pair<int,int>> q;
    q.push(mp(0,0));
    while(!q.empty()){
        proc(q);
    }
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> n;
    grid.resize(n,vector<int>(n,-1));
    grid[0][0] = 0;
    solve();
    forn(i,n){
        forn(j,n){
            cout << grid[i][j] << " ";
        }
        cout << "\n";
    }
    return 0;
}