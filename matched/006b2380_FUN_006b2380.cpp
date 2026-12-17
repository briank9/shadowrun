// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_006b2380();
};

// FUNCTION: 006b2380
S& S::FUN_006b2380()
{
    f_0 = f_0->f_0;
    return *this;
}
