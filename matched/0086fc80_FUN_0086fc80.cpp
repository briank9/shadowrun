// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_0086fc80();
};

// FUNCTION: 0086fc80
S& S::FUN_0086fc80()
{
    f_0 = f_0->f_0;
    return *this;
}
