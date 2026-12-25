// STATUS: MATCH (automatch: template advance)
// DOES: [Network] Copies the 32-bit value at offset 0x74 of the object behind the pointer at offset 0 to offset 0 of the object.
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
