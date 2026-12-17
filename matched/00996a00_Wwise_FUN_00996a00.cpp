// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& Wwise_FUN_00996a00();
};

// FUNCTION: 00996a00
S& S::Wwise_FUN_00996a00()
{
    f_0 = f_0->f_0;
    return *this;
}
