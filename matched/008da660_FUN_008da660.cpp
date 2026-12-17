// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_008da660();
};

// FUNCTION: 008da660
S& S::FUN_008da660()
{
    f_0 = f_0->f_0;
    return *this;
}
