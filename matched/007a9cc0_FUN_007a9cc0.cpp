// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_007a9cc0();
};

// FUNCTION: 007a9cc0
S& S::FUN_007a9cc0()
{
    f_0 = f_0->f_0;
    return *this;
}
