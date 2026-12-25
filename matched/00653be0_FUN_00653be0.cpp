// STATUS: MATCH (automatch: template advance)
// DOES: [Network] Copies the 32-bit value at offset 0x40 of the object behind the pointer at offset 0 to offset 0 of the object.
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
