// STATUS: MATCH (automatch: template advance)
struct Node;
struct Node {
    char pad_0[0x4];
    Node* f_4;
};
struct S {
    Node* f_0;
    void FUN_006588d0();
};

// FUNCTION: 006588d0
void S::FUN_006588d0()
{
    f_0 = f_0->f_4;
}
