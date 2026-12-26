// STATUS: MATCH (automatch: template listnext)
// DOES: [Audio] Stores the value at +0x0c of the object at +0x00 of the object at +0x00 and returns the object.
// NAME: Wwise_Obj_Init_0099ae30
struct Node;
struct Node {
    char pad_0[0xc];
    Node* f_c;
};
struct S {
    Node* f_0;
    S& Wwise_FUN_0099ae30();
};

// FUNCTION: 0099ae30
S& S::Wwise_FUN_0099ae30()
{
    f_0 = f_0->f_c;
    return *this;
}
