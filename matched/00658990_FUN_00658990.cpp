// STATUS: MATCH (automatch: template advance)
// DOES: [Network] Copies the 32-bit value at offset 8 of the object behind the pointer at offset 0 to offset 0 of the object.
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
