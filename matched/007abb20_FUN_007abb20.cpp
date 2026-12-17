// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_007abb20();
};

// FUNCTION: 007abb20
S& S::FUN_007abb20()
{
    f_0 = f_0->f_0;
    return *this;
}
