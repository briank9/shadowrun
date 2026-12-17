// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_004eb230();
};

// FUNCTION: 004eb230
S& S::FUN_004eb230()
{
    f_0 = f_0->f_0;
    return *this;
}
