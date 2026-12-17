// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_004f60c0();
};

// FUNCTION: 004f60c0
S& S::FUN_004f60c0()
{
    f_0 = f_0->f_0;
    return *this;
}
