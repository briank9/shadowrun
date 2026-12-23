// STATUS: MATCH
// FUNCTION: 0x00b344a0
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Checks that the half-edge table of a convex mesh is consistent (twin links, triangle loops, all edges reachable).
// NOTE: J_ on the edge pointer of the second loop is a no-code knob that keeps the pointer as loop variable.
struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) { m_bool = (char)b; }
    __forceinline hkBool& operator=(bool e) { m_bool = (char)e; return *this; }
    __forceinline operator bool() const { return m_bool != 0; }
};
struct Edge { unsigned short m_vertex, m_twin, m_next, m_mark; };
struct Mesh {
    int m_pad0;
    Edge* m_edges;
    int m_numEdges;
    void markEdges(Edge* start);                // 0xb343a0
    hkBool isValid();
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00b344a0
hkBool Mesh::isValid() {
    Edge* e = m_edges; int n = m_numEdges;
    hkBool ok = true;
    for (int i = 0; i < n; i++) {
        int twin = e[i].m_twin;
        bool inRange = twin >= 0 && twin < n;
        ok = ok && inRange && e[twin].m_twin == i;
    }
    for (int i = 0; i < n; i++) {
        const Edge* p = J_(&e[i]);
        ok = ok && e[e[p->m_twin].m_next].m_vertex == p->m_vertex;
    }
    if (n > 2) {
        for (int i = 0; i < n; i++) {
            ok = ok && i == e[e[e[i].m_next].m_next].m_next;
        }
    }
    for (int i = 0; i < m_numEdges; i++) m_edges[i].m_mark = 0;
    markEdges(m_edges);
    for (int i = 0; i < m_numEdges; i++) {
        ok = ok && m_edges[i].m_mark == 1;
    }
    return ok;
}
