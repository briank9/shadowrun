// STATUS: MATCH (automatch: template listnext)
// DOES: [Shared] Copies the first 32-bit value of the object behind the pointer at offset 0 to offset 0 of the object and returns the object.
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_0093a7c0();
};

// FUNCTION: 0093a7c0
S& S::FUN_0093a7c0()
{
    f_0 = f_0->f_0;
    return *this;
}
