// STATUS: MATCH (automatch: template listnext)
// DOES: [Network] Copies the first 32-bit value of the object behind the pointer at offset 4 to offset 4 of the object and returns the object.
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    char pad_0[0x4];
    Node* f_4;
    S& FUN_0093a960();
};

// FUNCTION: 0093a960
S& S::FUN_0093a960()
{
    f_4 = f_4->f_0;
    return *this;
}
