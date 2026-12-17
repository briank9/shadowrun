// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& Wwise_FUN_009c86c0();
};

// FUNCTION: 009c86c0
S& S::Wwise_FUN_009c86c0()
{
    f_0 = f_0->f_0;
    return *this;
}
