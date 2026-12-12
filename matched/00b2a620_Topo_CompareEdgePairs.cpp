// STATUS: 40.5% Integer predicates narrowed to byte tests match initial branches, later short-circuit paths and spills differ, 560 vs 531 bytes
// FLAGS: /O2 /Gy
struct hkBool {
    char value;
    hkBool(bool b) : value(b) {}
    operator bool() const { return value != 0; }
};
struct Edge {
    unsigned short vertex, next, face, opposite;
};

static __forceinline hkBool SameStart(const Edge* edges, const Edge* a, const Edge* b) {
    return a != b && a->vertex == b->vertex && edges[a->next].vertex != edges[b->next].vertex;
}

static __forceinline int Distinct(const Edge* edges, const Edge* a, const Edge* b) {
    if (a != b && a->vertex == b->vertex)
        return edges[a->next].vertex != edges[b->next].vertex;
    return true;
}

static __forceinline int ReverseOK(const Edge* edges, const Edge* a, const Edge* b) {
    const Edge* next = &edges[a->next];
    if (next->vertex == b->vertex && edges[b->next].vertex == a->vertex)
        return next == b;
    return true;
}

static __forceinline int Compatible(const Edge* edges, const Edge* a, const Edge* c, const Edge* other) {
    if ((!(char)Distinct(edges, a, other) || (char)Distinct(edges, c, other)) && !(char)ReverseOK(edges, a, other))
        return true;
    return ReverseOK(edges, c, other);
}

// FUNCTION: 00b2a620
hkBool Topo_CompareEdgePairs(const Edge* edges, const Edge* a, const Edge* b,
                             const Edge* c, const Edge* d) {
    hkBool ab = SameStart(edges, a, b);
    hkBool cd = SameStart(edges, c, d);
    hkBool result = ab && cd;
    if (result) {
        hkBool first = Compatible(edges, a, c, d);
        hkBool second = Compatible(edges, a, c, b);
        result = first && second;
    }
    return result;
}
