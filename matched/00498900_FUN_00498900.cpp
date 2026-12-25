// STATUS: MATCH (gen_clusters: I64)
// DOES: [Containers] Moves an iterator over a linked list by a given number of steps, forward or backward.
// VS2005 bidirectional _Advance: `for (; 0 < off; --off) ++w; for (; off < 0; ++off) --w;` on a list iterator.
struct Node { Node* next; Node* prev; };
struct It { Node* p; It& operator++() { p = p->next; return *this; } It& operator--() { p = p->prev; return *this; } };

// FUNCTION: 00498900
void Advance_00498900(It& w, int off) { for (; 0 < off; --off) ++w; for (; off < 0; ++off) --w; }
