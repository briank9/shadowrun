// STATUS: 48.3% guessed list insert (Build + Attach + out pointer); node link/order not understood
struct Node { Node* self; Node** link; };
struct Hd { int pad0; Node* cur; };
struct Lst {
    Node* Build(Hd* a, Node* b, void* c);
    void Attach(int flag);
    Node* Insert(Hd* h, void* c, Node** out);
};

// FUNCTION: 004bdaf0
Node* Lst::Insert(Hd* h, void* c, Node** out)
{
    Node* n = Build(h, h->cur, c);
    Attach(1);
    h->cur = n;
    n->link = n->link;
    *out = h->cur;
    return *out;
}
