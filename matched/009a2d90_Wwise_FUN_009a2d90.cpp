// STATUS: 75.5%
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Key { int a; int b; };
struct Node {
    Node* next;
    int a;
    int b;
};
struct Iter {
    Node* cur;
    Node* prev;
};
struct List {
    Node* first;
    Iter& FindEx(Iter& out, const Key& k);
};
// FUNCTION: 009a2d90
Iter& List::FindEx(Iter& out, const Key& k) {
    Node* p = 0;
    Node* c = first;
    while (c != 0) {
        if (k.a == c->a && k.b == c->b) {
            break;
        }
        p = c;
        c = c->next;
    }
    out.prev = p;
    out.cur = c;
    return out;
}
