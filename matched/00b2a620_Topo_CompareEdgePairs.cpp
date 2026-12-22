// STATUS: 60.6% int-typed predicates with (char) tests; first spilled to a slot (a slot not b slot), second kept in memory via second=1 pre-init where original keeps it in ecx; natural if/else for second flips the whole register allocation (20.9%)
// FLAGS: /O2 /Gy
struct hkBool {
    char value;
    hkBool(bool b) : value(b) {}
    operator bool() const { return value != 0; }
};
struct Edge {
    unsigned short vertex, next, face, opposite;
};
typedef int TD;
typedef int TR;
typedef int TC;
typedef char TF;
#define CD(x) (char)(x)

static __forceinline hkBool SameStart(const Edge* edges, const Edge* a, const Edge* b) {
    return a != b && a->vertex == b->vertex && edges[a->next].vertex != edges[b->next].vertex;
}

static __forceinline TD Distinct(const Edge* edges, const Edge* a, const Edge* b) {
    if (a != b && a->vertex == b->vertex)
        return edges[a->next].vertex != edges[b->next].vertex;
    return true;
}

static __forceinline TR ReverseOK(const Edge* edges, const Edge* a, const Edge* b) {
    const Edge* next = &edges[a->next];
    if (next->vertex == b->vertex && edges[b->next].vertex == a->vertex)
        return next == b;
    return true;
}

static __forceinline TC Compatible(const Edge* edges, const Edge* a, const Edge* c, const Edge* other) {
    if ((!CD(Distinct(edges, a, other)) || CD(Distinct(edges, c, other))) && !CD(ReverseOK(edges, a, other)))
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
        int first;
        if (!((!CD(Distinct(edges, a, d)) || CD(Distinct(edges, c, d))) && !CD(ReverseOK(edges, a, d)))) first = ReverseOK(edges, c, d);
        else first = 1;
        int second = 1;
        if (!((!CD(Distinct(edges, a, b)) || CD(Distinct(edges, c, b))) && !CD(ReverseOK(edges, a, b)))) second = ReverseOK(edges, c, b);
        result = (char)first && (char)second;
    }
    return result;
}
