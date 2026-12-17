// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_007537e0();
};

// FUNCTION: 007537e0
S& S::FUN_007537e0()
{
    f_0 = f_0->f_0;
    return *this;
}
