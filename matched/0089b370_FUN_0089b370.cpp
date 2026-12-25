// STATUS: MATCH (gen_clusters: F09)
// DOES: [Containers] Removes the entry of a sorted tree at which an iterator stands and moves the iterator to the next one.
// cursor step: n = owner->Next(n).p, Next returning a 4-byte iterator through the hidden pointer.
struct Node;
struct It { Node* p; It(Node* n) : p(n) {} };
struct Cont { It Next(Node* n); };
struct W { Cont* c; Node* n; void Step(); };

// FUNCTION: 0089b370
void W::Step() { n = c->Next(n).p; }
