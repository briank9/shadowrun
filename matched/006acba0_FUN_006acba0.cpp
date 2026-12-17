// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_006acba0();
};

// FUNCTION: 006acba0
S& S::FUN_006acba0()
{
    f_0 = f_0->f_0;
    return *this;
}
