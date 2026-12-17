// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_0086e0e0();
};

// FUNCTION: 0086e0e0
S& S::FUN_0086e0e0()
{
    f_0 = f_0->f_0;
    return *this;
}
