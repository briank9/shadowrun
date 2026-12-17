// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_004db490();
};

// FUNCTION: 004db490
S& S::FUN_004db490()
{
    f_0 = f_0->f_0;
    return *this;
}
