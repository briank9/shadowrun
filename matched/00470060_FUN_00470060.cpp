// STATUS: MATCH (gen_clusters: F09)
// cursor step: n = owner->Next(n).p, Next returning a 4-byte iterator through the hidden pointer.
struct Node;
struct It { Node* p; It(Node* n) : p(n) {} };
struct Cont { It Next(Node* n); };
struct W { Cont* c; Node* n; void Step(); };

// FUNCTION: 00470060
void W::Step() { n = c->Next(n).p; }
