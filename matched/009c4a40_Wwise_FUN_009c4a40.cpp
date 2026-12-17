// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    char pad_0[0x10];
    Node* f_10;
};
struct S {
    Node* f_0;
    S& Wwise_FUN_009c4a40();
};

// FUNCTION: 009c4a40
S& S::Wwise_FUN_009c4a40()
{
    f_0 = f_0->f_10;
    return *this;
}
