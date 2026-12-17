// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_0086f980();
};

// FUNCTION: 0086f980
S& S::FUN_0086f980()
{
    f_0 = f_0->f_0;
    return *this;
}
