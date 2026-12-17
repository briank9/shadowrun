// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& Wwise_FUN_009a72d0();
};

// FUNCTION: 009a72d0
S& S::Wwise_FUN_009a72d0()
{
    f_0 = f_0->f_0;
    return *this;
}
