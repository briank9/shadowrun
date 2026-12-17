// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_008f0a40();
};

// FUNCTION: 008f0a40
S& S::FUN_008f0a40()
{
    f_0 = f_0->f_0;
    return *this;
}
