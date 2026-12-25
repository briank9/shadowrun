// STATUS: MATCH (gen_clusters: G03)
// DOES: [Audio] Takes the entry of an iterator out of a list and returns an iterator to the one after it.
// Wwise: thiscall returning an 8-byte struct (user copy ctor -> hidden pointer); ecx passes through to G, which is
// why the arg pointer lives in edx: v = p->next; G(p, q); return R(v, q).
struct Node { Node* next; };
struct R { Node* a; int b; R() {} R(const R& o) : a(o.a), b(o.b) {} };
struct In { Node* p; int q; };
struct X { void G(Node* p, int q); R F(const In& in); };

// FUNCTION: 0098f300
R X::F(const In& in) { Node* p = in.p; int q = in.q; Node* v = p->next; G(p, q); R r; r.a = v; r.b = q; return r; }
