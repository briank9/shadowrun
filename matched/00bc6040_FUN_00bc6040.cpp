// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_00bc6040();
};

// FUNCTION: 00bc6040
S& S::FUN_00bc6040()
{
    f_0 = f_0->f_0;
    return *this;
}
