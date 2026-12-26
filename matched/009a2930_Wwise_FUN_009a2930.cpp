// STATUS: MATCH (automatch: template listnext)
// DOES: [Audio] Stores the value at +0x00 of the object at +0x00 of the object at +0x00 and returns the object.
// NAME: Wwise_Obj_Init_009a2930
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& Wwise_FUN_009a2930();
};

// FUNCTION: 009a2930
S& S::Wwise_FUN_009a2930()
{
    f_0 = f_0->f_0;
    return *this;
}
