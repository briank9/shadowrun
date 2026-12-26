// STATUS: MATCH (automatch: template listnext)
// DOES: [Audio] Stores the value at +0x10 of the object at +0x00 of the object at +0x00 and returns the object.
// NAME: Wwise_Obj_Init_009c4a40
struct Node;
struct Node {
    char pad_0[0x10];
    Node* f_10;
};
struct S {
    Node* f_0;
    S& Wwise_FUN_009c4a40();
};

// FUNCTION: 009c4a40
S& S::Wwise_FUN_009c4a40()
{
    f_0 = f_0->f_10;
    return *this;
}
