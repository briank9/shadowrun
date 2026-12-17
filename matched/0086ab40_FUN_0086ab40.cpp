// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_0086ab40();
};

// FUNCTION: 0086ab40
S& S::FUN_0086ab40()
{
    f_0 = f_0->f_0;
    return *this;
}
