// STATUS: MATCH (automatch: template advance)
struct Node;
struct Node {
    char pad_0[0x58];
    Node* f_58;
};
struct S {
    Node* f_0;
    void FUN_00637dc0();
};

// FUNCTION: 00637dc0
void S::FUN_00637dc0()
{
    f_0 = f_0->f_58;
}
