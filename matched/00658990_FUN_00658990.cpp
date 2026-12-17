// STATUS: MATCH (automatch: template advance)
struct Node;
struct Node {
    char pad_0[0x8];
    Node* f_8;
};
struct S {
    Node* f_0;
    void FUN_00658990();
};

// FUNCTION: 00658990
void S::FUN_00658990()
{
    f_0 = f_0->f_8;
}
