// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_0071ecb0();
};

// FUNCTION: 0071ecb0
S& S::FUN_0071ecb0()
{
    f_0 = f_0->f_0;
    return *this;
}
