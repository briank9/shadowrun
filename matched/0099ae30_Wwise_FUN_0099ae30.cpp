// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    char pad_0[0xc];
    Node* f_c;
};
struct S {
    Node* f_0;
    S& Wwise_FUN_0099ae30();
};

// FUNCTION: 0099ae30
S& S::Wwise_FUN_0099ae30()
{
    f_0 = f_0->f_c;
    return *this;
}
