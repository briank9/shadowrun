// STATUS: MATCH (automatch: template advance)
struct Node;
struct Node {
    char pad_0[0x4];
    Node* f_4;
};
struct S {
    Node* f_0;
    void FUN_00667960();
};

// FUNCTION: 00667960
void S::FUN_00667960()
{
    f_0 = f_0->f_4;
}
