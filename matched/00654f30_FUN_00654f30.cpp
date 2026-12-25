// STATUS: MATCH
// DOES: [Containers] Moves an iterator over a linked list one entry back (link at offset 4) and gives out a copy of the result.
struct Node {
    int pad[1];
    Node* next;
};

struct Iter {
    Node* p;
    Iter(Node* n) : p(n) {}
    Iter Next();
};

// FUNCTION: 00654f30
Iter Iter::Next() {
    p = p->next;
    return *this;
}
