// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_004da960();
};

// FUNCTION: 004da960
S& S::FUN_004da960()
{
    f_0 = f_0->f_0;
    return *this;
}
