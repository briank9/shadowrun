// STATUS: MATCH (gen_clusters: H23)
// list _Distance: `for (; f != l; f = f->next) ++n;` (n by reference).
struct Node { Node* next; };

// FUNCTION: 008df950
void F_008df950(Node* f, Node* l, int& n) { for (; f != l; f = f->next) ++n; }
