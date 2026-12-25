// STATUS: MATCH (gen_clusters: H27)
// DOES: [Containers] Removes the entry of a sorted tree at which an iterator stands and moves the iterator to the next one.
// iterator step `it->n = it->c->Next(it->n).p;` (Next returns a 4-byte struct with a user copy ctor through a hidden
// pointer that lands in the dead argument slot).
struct Node;
struct R { Node* p; R() {} R(const R& o) : p(o.p) {} };
struct C { R Next(Node* n); };
struct It { C* c; Node* n; };

// FUNCTION: 0089b450
void __stdcall F_0089b450(It* it) { it->n = it->c->Next(it->n).p; }
