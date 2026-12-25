// STATUS: MATCH (automatch: template advance)
// DOES: [Shared] Copies the 32-bit value at offset 4 of the object behind the pointer at offset 0 to offset 0 of the object.
struct Node;
struct Node {
    char pad_0[0x4];
    Node* f_4;
};
struct S {
    Node* f_0;
    void FUN_00653c00();
};

// FUNCTION: 00653c00
void S::FUN_00653c00()
{
    f_0 = f_0->f_4;
}
