// STATUS: MATCH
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
