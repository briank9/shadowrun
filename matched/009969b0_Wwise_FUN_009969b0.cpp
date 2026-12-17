// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& Wwise_FUN_009969b0();
};

// FUNCTION: 009969b0
S& S::Wwise_FUN_009969b0()
{
    f_0 = f_0->f_0;
    return *this;
}
