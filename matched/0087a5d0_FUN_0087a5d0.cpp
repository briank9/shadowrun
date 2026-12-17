// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_0087a5d0();
};

// FUNCTION: 0087a5d0
S& S::FUN_0087a5d0()
{
    f_0 = f_0->f_0;
    return *this;
}
