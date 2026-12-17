// STATUS: MATCH (automatch: template listnext)
struct Node;
struct Node {
    char pad_0[0x4];
    Node* f_4;
};
struct S {
    Node* f_0;
    S& FUN_006d8110();
};

// FUNCTION: 006d8110
S& S::FUN_006d8110()
{
    f_0 = f_0->f_4;
    return *this;
}
