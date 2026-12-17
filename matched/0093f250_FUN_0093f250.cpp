// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_0093f250();
};

// FUNCTION: 0093f250
S& S::FUN_0093f250()
{
    f_0 = f_0->f_0;
    return *this;
}
