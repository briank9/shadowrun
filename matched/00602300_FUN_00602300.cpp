// STATUS: MATCH (automatch: template listnext)
// DOES: [Shared] Copies the 32-bit value at offset 4 of the object behind the pointer at offset 0 to offset 0 of the object and returns the object.
struct Node;
struct Node {
    char pad_0[0x4];
    Node* f_4;
};
struct S {
    Node* f_0;
    S& FUN_00602300();
};

// FUNCTION: 00602300
S& S::FUN_00602300()
{
    f_0 = f_0->f_4;
    return *this;
}
