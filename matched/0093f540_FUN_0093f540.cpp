// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_0093f540();
};

// FUNCTION: 0093f540
S& S::FUN_0093f540()
{
    f_0 = f_0->f_0;
    return *this;
}
