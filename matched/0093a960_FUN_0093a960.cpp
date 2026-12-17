// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    char pad_0[0x4];
    Node* f_4;
    S& FUN_0093a960();
};

// FUNCTION: 0093a960
S& S::FUN_0093a960()
{
    f_4 = f_4->f_0;
    return *this;
}
