// STATUS: MATCH
// DOES: [Audio] Copies the value at +0x00 of the object to +0x04, stores the value at +0x0c of the object at +0x00 at +0x00 and returns the object.
// NAME: Wwise_Obj_Init_0099b0f0
struct Node {
    char pad_0[0xc];
    Node* f_c;
};
struct Cur {
    Node* f_0;
    Node* f_4;
    Cur* Wwise_FUN_0099b0f0();
};
// FUNCTION: 0099b0f0
Cur* Cur::Wwise_FUN_0099b0f0()
{
    Node* old = f_0;
    f_4 = old;
    f_0 = old->f_c;
    return this;
}
