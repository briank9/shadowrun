// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_007d0e70();
};

// FUNCTION: 007d0e70
S& S::FUN_007d0e70()
{
    f_0 = f_0->f_0;
    return *this;
}
