// STATUS: MATCH
// DOES: [Audio] Copies the value at +0x00 of the object to +0x04, stores the value at +0x04 of the object at +0x00 at +0x00 and returns the object.
// NAME: Wwise_Obj_Init_009c8740
struct Node {
    char pad_0[0x4];
    Node* f_4;
};
struct Cur {
    Node* f_0;
    Node* f_4;
    Cur* Wwise_FUN_009c8740();
};
// FUNCTION: 009c8740
Cur* Cur::Wwise_FUN_009c8740()
{
    Node* old = f_0;
    f_4 = old;
    f_0 = old->f_4;
    return this;
}
