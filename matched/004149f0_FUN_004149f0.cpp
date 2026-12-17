// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_004149f0();
};

// FUNCTION: 004149f0
S& S::FUN_004149f0()
{
    f_0 = f_0->f_0;
    return *this;
}
