// STATUS: MATCH (automatch: template advance)
struct Node;
struct Node {
    char pad_0[0xbc];
    Node* f_bc;
};
struct S {
    Node* f_0;
    void FUN_004d39e0();
};

// FUNCTION: 004d39e0
void S::FUN_004d39e0()
{
    f_0 = f_0->f_bc;
}
