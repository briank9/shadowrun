// FUNCTION: 0x00b344a0
// FLAGS: /O2 /Ob1 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
// STATUS: PARTIAL

struct hkBool {
    char m_bool;
    hkBool(bool b) : m_bool(b ? 1 : 0) {}
    hkBool() {}
};

struct Edge {
    short v;
    short twin;
    short next;
    short mark;
};

struct Mesh {
    int pad0;
    Edge* m_edges;
    int m_count;
    void Helper_b343a0(Edge* edges);
    hkBool Validate();
};

hkBool Mesh::Validate() {
    int n = m_count;
    Edge* e = m_edges;
    hkBool ret(true);
    for (int i = 0; i < n; ++i) {
        int tw = e[i].twin;
        bool inRange = (tw >= 0 && tw < n);
        ret.m_bool = ret.m_bool && inRange && (e[tw].twin == i);
    }
    for (int i = 0; i < n; ++i) {
        ret.m_bool = ret.m_bool && (e[e[e[i].twin].next].v == e[i].v);
    }
    if (n > 2) {
        for (int i = 0; i < n; ++i) {
            ret.m_bool = ret.m_bool && (i == e[e[e[i].next].next].next);
        }
    }
    for (int i = 0; i < m_count; ++i) {
        m_edges[i].mark = 0;
    }
    Helper_b343a0(m_edges);
    for (int i = 0; i < m_count; ++i) {
        ret.m_bool = (ret.m_bool && m_edges[i].mark == 1) ? 1 : 0;
    }
    return ret;
}
