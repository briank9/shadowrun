// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_00bcdb30();
};

// FUNCTION: 00bcdb30
S& S::FUN_00bcdb30()
{
    f_0 = f_0->f_0;
    return *this;
}
