// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_004f4230();
};

// FUNCTION: 004f4230
S& S::FUN_004f4230()
{
    f_0 = f_0->f_0;
    return *this;
}
