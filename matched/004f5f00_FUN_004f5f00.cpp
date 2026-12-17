// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_004f5f00();
};

// FUNCTION: 004f5f00
S& S::FUN_004f5f00()
{
    f_0 = f_0->f_0;
    return *this;
}
