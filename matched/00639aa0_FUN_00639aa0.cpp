// STATUS: MATCH (automatch: template advance)
struct Node;
struct Node {
    char pad_0[0x74];
    Node* f_74;
};
struct S {
    Node* f_0;
    void FUN_00639aa0();
};

// FUNCTION: 00639aa0
void S::FUN_00639aa0()
{
    f_0 = f_0->f_74;
}
