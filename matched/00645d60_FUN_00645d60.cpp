// STATUS: MATCH
struct Node {
    int pad[1];
    Node* next;
};

struct Iter {
    Node* p;
    Iter(Node* n) : p(n) {}
    Iter Next();
};

// FUNCTION: 00645d60
Iter Iter::Next() {
    p = p->next;
    return *this;
}
