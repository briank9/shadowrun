// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_004bcf10();
};

// FUNCTION: 004bcf10
S& S::FUN_004bcf10()
{
    f_0 = f_0->f_0;
    return *this;
}
