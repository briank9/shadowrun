// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_008795a0();
};

// FUNCTION: 008795a0
S& S::FUN_008795a0()
{
    f_0 = f_0->f_0;
    return *this;
}
