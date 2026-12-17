// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_0093a720();
};

// FUNCTION: 0093a720
S& S::FUN_0093a720()
{
    f_0 = f_0->f_0;
    return *this;
}
