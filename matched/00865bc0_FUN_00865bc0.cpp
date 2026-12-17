// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_00865bc0();
};

// FUNCTION: 00865bc0
S& S::FUN_00865bc0()
{
    f_0 = f_0->f_0;
    return *this;
}
