// STATUS: MATCH (automatch: template advance)
// DOES: [Menus] Copies the 32-bit value at offset 0x54 of the object behind the pointer at offset 0 to offset 0 of the object.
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
