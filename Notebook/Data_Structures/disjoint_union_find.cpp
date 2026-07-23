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