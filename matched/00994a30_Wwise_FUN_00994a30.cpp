// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& Wwise_FUN_00994a30();
};

// FUNCTION: 00994a30
S& S::Wwise_FUN_00994a30()
{
    f_0 = f_0->f_0;
    return *this;
}
