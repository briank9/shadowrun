// STATUS: MATCH (gen_clusters: I14)
// DOES: [Containers] Creates an iterator to the entry with a given key of a sorted tree.
// ctor `{ v = 0 (ref form, stored first); o = q; v = q->Find(k).p; }` - Find returns a 4-byte iterator with a user
// copy ctor through the hidden pointer (the temp lands in the dead argument slot).
struct It { int p; It(const It& o) : p(o.p) {} It() {} };
struct O { It Find(int k); };
struct X { O* o; int v; X(O* o, int k); };

// FUNCTION: 007d5590
X::X(O* q, int k) { { int& r = v; r = 0; } o = q; v = q->Find(k).p; }
