// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_004bcd30();
};

// FUNCTION: 004bcd30
S& S::FUN_004bcd30()
{
    f_0 = f_0->f_0;
    return *this;
}
