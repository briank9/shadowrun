// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_004dc870();
};

// FUNCTION: 004dc870
S& S::FUN_004dc870()
{
    f_0 = f_0->f_0;
    return *this;
}
