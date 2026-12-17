// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_008799b0();
};

// FUNCTION: 008799b0
S& S::FUN_008799b0()
{
    f_0 = f_0->f_0;
    return *this;
}
