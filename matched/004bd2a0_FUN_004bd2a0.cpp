// STATUS: MATCH (gen_clusters: H23)
// list _Distance: `for (; f != l; f = f->next) ++n;` (n by reference).
struct Node { Node* next; };

// FUNCTION: 004bd2a0
void F_004bd2a0(Node* f, Node* l, int& n) { for (; f != l; f = f->next) ++n; }
