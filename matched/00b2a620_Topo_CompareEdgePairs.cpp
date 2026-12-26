// STATUS: MATCH, no filler
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells whether two pairs of topology edges can be joined: both pairs must leave the same vertex toward different ones, and every cross pair must agree on its opposite direction.
struct hkBool {
    char value;
    __forceinline hkBool() {}
    __forceinline hkBool(bool const& b) : value(b) {}
    __forceinline operator bool() const { return value != 0; }
};
struct Edge {
    unsigned short vertex, next, face, opposite;
};
static __forceinline hkBool SameStart(const Edge* edges, const Edge* a, const Edge* b) {
    return a != b && a->vertex == b->vertex && edges[a->next].vertex != edges[b->next].vertex;
}
static __forceinline int Distinct(const Edge* edges, const Edge* a, const Edge* b) { if (a != b && a->vertex == b->vertex) return edges[a->next].vertex != edges[b->next].vertex; return true; }
static __forceinline int ReverseOK(const Edge* edges, const Edge* a, const Edge* b) { const Edge* next = &edges[a->next]; if (next->vertex == b->vertex && edges[b->next].vertex == a->vertex) return next == b; return true; }
static __forceinline int Compatible(const Edge* edges, const Edge* a, const Edge* c, const Edge* other) {
    if (((char)Distinct(edges, a, other) && !(char)Distinct(edges, c, other)) || (char)ReverseOK(edges, a, other)) {
        const Edge* next = &edges[c->next];
        if (next->vertex == other->vertex && edges[other->next].vertex == c->vertex) return next == other;
    }
    return 1;
}
// FUNCTION: 00b2a620
hkBool Topo_CompareEdgePairs(const Edge* edges, const Edge* a, const Edge* b,
                             const Edge* c, const Edge* d) {
    hkBool ab = SameStart(edges, a, b);
    hkBool cd = SameStart(edges, c, d);
    hkBool result = ab && cd;
    if (result) {
        int first = Compatible(edges, a, c, d);
        int second = Compatible(edges, a, c, b);
        result = ((char)first && (char)second) ? true : false;
    }
    return result;
}
