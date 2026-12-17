// STATUS: MATCH (automatch: template advance)
struct Node;
struct Node {
    char pad_0[0x50];
    Node* f_50;
};
struct S {
    Node* f_0;
    void FUN_00681980();
};

// FUNCTION: 00681980
void S::FUN_00681980()
{
    f_0 = f_0->f_50;
}
