// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_0085b890();
};

// FUNCTION: 0085b890
S& S::FUN_0085b890()
{
    f_0 = f_0->f_0;
    return *this;
}
