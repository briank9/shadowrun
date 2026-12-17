// STATUS: MATCH (automatch: template advance)
struct Node;
struct Node {
    char pad_0[0x4];
    Node* f_4;
};
struct S {
    Node* f_0;
    void FUN_00634df0();
};

// FUNCTION: 00634df0
void S::FUN_00634df0()
{
    f_0 = f_0->f_4;
}
