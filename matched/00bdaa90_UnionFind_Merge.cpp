// STATUS: MATCH
// DOES: [Containers] Joins the groups of two linked elements.
// NAME: hkUnionFind_AddLink
// hkUnionFind::addEdge: order the pair, find+collapse both roots (returns the walked index), union the roots.
template<class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    T& operator[](int i) { return m_data[i]; }
};

struct hkUnionFind {
    hkArray<int>& m_parents;
    int m_numNodes;
    hkUnionFind(hkArray<int>& p) : m_parents(p) {}
    __forceinline int _findRootOfNode(int i) {
        int root = i;
        while (m_parents[root] >= 0) root = m_parents[root];
        while (m_parents[i] >= 0) {
            int j = m_parents[i];
            m_parents[i] = root;
            i = j;
        }
        return i;
    }
    __forceinline void _unionRoots(int r1, int r2) {
        int n1 = m_parents[r1];
        if (r1 < r2) { m_parents[r1] += m_parents[r2]; m_parents[r2] = r1; }
        else { m_parents[r2] += n1; m_parents[r1] = r2; }
    }
    void addEdge(int i1, int i2);
};

// FUNCTION: 00bdaa90
void hkUnionFind::addEdge(int i1, int i2) {
    if (i1 > i2) { int t = i1; i1 = i2; i2 = t; }
    int r1 = _findRootOfNode(i1);
    int r2 = _findRootOfNode(i2);
    if (r1 != r2) _unionRoots(r1, r2);
}
