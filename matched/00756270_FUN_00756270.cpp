// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_00756270();
};

// FUNCTION: 00756270
S& S::FUN_00756270()
{
    f_0 = f_0->f_0;
    return *this;
}
