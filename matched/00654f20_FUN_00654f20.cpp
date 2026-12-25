// STATUS: MATCH
// DOES: [Containers] Moves an iterator over a linked list (next pointer at offset 0x40) on to the next entry and returns the new place.
struct Node {
    int pad[16];
    Node* next;
};

struct Iter {
    Node* p;
    Iter(Node* n) : p(n) {}
    Iter Next();
};

// FUNCTION: 00654f20
Iter Iter::Next() {
    p = p->next;
    return *this;
}
