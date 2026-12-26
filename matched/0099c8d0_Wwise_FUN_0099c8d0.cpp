// STATUS: MATCH (automatch: template listnext)
// DOES: [Audio] Stores the value at +0x00 of the object at +0x00 of the object at +0x00 and returns the object.
// NAME: Wwise_Obj_Init_0099c8d0
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& Wwise_FUN_0099c8d0();
};

// FUNCTION: 0099c8d0
S& S::Wwise_FUN_0099c8d0()
{
    f_0 = f_0->f_0;
    return *this;
}
