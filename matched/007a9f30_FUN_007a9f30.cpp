// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    char pad_0[0x4];
    Node* f_4;
};
struct S {
    Node* f_0;
    S& FUN_007a9f30();
};

// FUNCTION: 007a9f30
S& S::FUN_007a9f30()
{
    f_0 = f_0->f_4;
    return *this;
}
