// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_00410910();
};

// FUNCTION: 00410910
S& S::FUN_00410910()
{
    f_0 = f_0->f_0;
    return *this;
}
