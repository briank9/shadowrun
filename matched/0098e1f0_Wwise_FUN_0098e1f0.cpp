// STATUS: MATCH (automatch: template listnext)
// DOES: [Shared] Copies the first 32-bit value of the object behind the pointer at offset 0 to offset 0 of the object and returns the object.
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& Wwise_FUN_0098e1f0();
};

// FUNCTION: 0098e1f0
S& S::Wwise_FUN_0098e1f0()
{
    f_0 = f_0->f_0;
    return *this;
}
