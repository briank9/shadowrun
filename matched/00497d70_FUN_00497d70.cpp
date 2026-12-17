// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_00497d70();
};

// FUNCTION: 00497d70
S& S::FUN_00497d70()
{
    f_0 = f_0->f_0;
    return *this;
}
