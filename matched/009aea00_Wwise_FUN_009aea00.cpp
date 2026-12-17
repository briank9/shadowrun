// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& Wwise_FUN_009aea00();
};

// FUNCTION: 009aea00
S& S::Wwise_FUN_009aea00()
{
    f_0 = f_0->f_0;
    return *this;
}
