// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& Wwise_FUN_009a29c0();
};

// FUNCTION: 009a29c0
S& S::Wwise_FUN_009a29c0()
{
    f_0 = f_0->f_0;
    return *this;
}
