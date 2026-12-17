// STATUS: MATCH (automatch: template advance)
struct Node;
struct Node {
    char pad_0[0x40];
    Node* f_40;
};
struct S {
    Node* f_0;
    void FUN_00653be0();
};

// FUNCTION: 00653be0
void S::FUN_00653be0()
{
    f_0 = f_0->f_40;
}
