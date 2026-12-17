// STATUS: MATCH (automatch: template advance)
struct Node;
struct Node {
    char pad_0[0x54];
    Node* f_54;
};
struct S {
    Node* f_0;
    void FUN_0042c840();
};

// FUNCTION: 0042c840
void S::FUN_0042c840()
{
    f_0 = f_0->f_54;
}
