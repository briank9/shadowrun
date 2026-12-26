// STATUS: MATCH (automatch: template listnext)
// DOES: [Audio] Stores the value at +0x04 of the object at +0x00 of the object at +0x00 and returns the object.
// NAME: Wwise_Obj_Init_009c8680
struct Node;
struct Node {
    char pad_0[0x4];
    Node* f_4;
};
struct S {
    Node* f_0;
    S& Wwise_FUN_009c8680();
};

// FUNCTION: 009c8680
S& S::Wwise_FUN_009c8680()
{
    f_0 = f_0->f_4;
    return *this;
}
