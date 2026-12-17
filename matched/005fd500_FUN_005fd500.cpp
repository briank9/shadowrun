// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_005fd500();
};

// FUNCTION: 005fd500
S& S::FUN_005fd500()
{
    f_0 = f_0->f_0;
    return *this;
}
