// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Adds an entry to the end of a linked list and gives out its place.
// NAME: List_PushBack_004bdaf0
struct Node { Node* self; Node** link; };
struct Hd { int pad0; Node* cur; };
struct Lst {
    Node* Build(Hd* a, Node* b, void* c);
    void Attach(int flag);
    Node** Insert(Node** out, Hd* h, void* c);
};

// FUNCTION: 004bdaf0
Node** Lst::Insert(Node** out, Hd* h, void* c)
{
    Node* n = Build(h, h->cur, c);
    Attach(1);
    h->cur = n;
    *n->link = n;
    *out = h->cur;
    return out;
}
