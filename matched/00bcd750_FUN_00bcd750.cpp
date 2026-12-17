// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_00bcd750();
};

// FUNCTION: 00bcd750
S& S::FUN_00bcd750()
{
    f_0 = f_0->f_0;
    return *this;
}
