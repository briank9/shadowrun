// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_00480af0();
};

// FUNCTION: 00480af0
S& S::FUN_00480af0()
{
    f_0 = f_0->f_0;
    return *this;
}
