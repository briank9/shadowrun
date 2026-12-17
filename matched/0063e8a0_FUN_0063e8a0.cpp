// STATUS: MATCH (automatch: template advance)
struct Node;
struct Node {
    char pad_0[0x4];
    Node* f_4;
};
struct S {
    Node* f_0;
    void FUN_0063e8a0();
};

// FUNCTION: 0063e8a0
void S::FUN_0063e8a0()
{
    f_0 = f_0->f_4;
}
