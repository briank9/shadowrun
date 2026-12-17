// STATUS: MATCH (gen_clusters: I64)
// VS2005 bidirectional _Advance: `for (; 0 < off; --off) ++w; for (; off < 0; ++off) --w;` on a list iterator.
struct Node { Node* next; Node* prev; };
struct It { Node* p; It& operator++() { p = p->next; return *this; } It& operator--() { p = p->prev; return *this; } };

// FUNCTION: 004bd2c0
void Advance_004bd2c0(It& w, int off) { for (; 0 < off; --off) ++w; for (; off < 0; ++off) --w; }
