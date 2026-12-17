// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_0085d2f0();
};

// FUNCTION: 0085d2f0
S& S::FUN_0085d2f0()
{
    f_0 = f_0->f_0;
    return *this;
}
