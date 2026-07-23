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

struct DSU {
    vector<int> parent, sz;
    int components;
    DSU(int n) {
        parent.resize(n);
        sz.assign(n, 1);
        components = n;
        for (int i = 0; i < n; i++)
            parent[i] = i;
    }
    // Devuelve el representante del conjunto
    int find(int v) {
        if (parent[v] == v)
            return v;
        return parent[v] = find(parent[v]);   // Path Compression
    }
    // Une los conjuntos de a y b
    // Devuelve true si realmente los unió
    bool unite(int a, int b) {
        a = find(a);b = find(b);
        if (a == b)
            return false;
        if (sz[a] < sz[b])
            swap(a, b);
        parent[b] = a;
        sz[a] += sz[b];
        components--;
        return true;
    }
    // ¿Están en el mismo conjunto?
    bool same(int a, int b) {
        return find(a) == find(b);
    }
    // Tamaño del conjunto al que pertenece v
    int size(int v) {
        return sz[find(v)];
    }
    // Cantidad de componentes conexas
    int count() {
        return components;
    }
};

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--){
        int n, x, y;
        cin >> n >> x >> y;
        vector<int> p(n);
        forn(i,n){
            cin >> p[i];
            p[i]--;
        }
        bool res = 1;
        DSU dsu(n);
        forn(i,n-x){
            dsu.unite(i,i+x);
        }
        forn(i,n-y){
            dsu.unite(i,i+y);
        }
        forn(i,n){
            if(!dsu.same(p[i],i)){
                res = false;
                break;
            }
        }
        if(res){
            PRT("YES")
        }
        else{
            PRT("NO")
        }
    }
    return 0;
}