// STATUS: MATCH (gen_clusters: H23)
// DOES: [Containers] Counts the steps between two entries of a linked list and adds them to a given number.
// list _Distance: `for (; f != l; f = f->next) ++n;` (n by reference).
struct Node { Node* next; };

// FUNCTION: 004bd2a0
void F_004bd2a0(Node* f, Node* l, int& n) { for (; f != l; f = f->next) ++n; }
