// FUNCTION: 00b344a0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) : m_bool(b) {}
};

struct Edge {
    unsigned short vert; // +0x0
    unsigned short opp;  // +0x2
    unsigned short next; // +0x4
    unsigned short mark; // +0x6
};

struct Mesh {
    int pad_0;       // +0x0
    Edge* edges;     // +0x4
    int numEdges;    // +0x8

    void MarkLoop(Edge* e); // 0xb343a0
    hkBool Validate();
};

hkBool Mesh::Validate() {
    hkBool ok = true;
    int n = numEdges;
    Edge* e = edges;
    if (n > 0) {
        for (int i = 0; i < n; ++i) {
            int opp = e[i].opp;
            bool inRange = (opp >= 0 && opp < n);
            ok = (ok.m_bool && inRange && e[opp].opp == i);
        }
        Edge* p = e;
        for (int i = 0; i < n; ++i, ++p) {
            ok = (ok.m_bool && e[e[p->opp].next].vert == p->vert);
        }
    }
    if (n > 2) {
        for (int i = 0; i < n; ++i) {
            ok = (ok.m_bool && i == e[e[e[i].next].next].next);
        }
    }
    for (int i = 0; i < numEdges; ++i) {
        edges[i].mark = 0;
    }
    MarkLoop(edges);
    for (int i = 0; i < numEdges; ++i) {
        ok = (ok.m_bool && edges[i].mark == 1);
    }
    return ok;
}
