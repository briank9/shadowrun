// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_00879980();
};

// FUNCTION: 00879980
S& S::FUN_00879980()
{
    f_0 = f_0->f_0;
    return *this;
}
