// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_006b23c0();
};

// FUNCTION: 006b23c0
S& S::FUN_006b23c0()
{
    f_0 = f_0->f_0;
    return *this;
}
