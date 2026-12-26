// STATUS: MATCH (automatch: template listnext)
// DOES: [Core] Stores the value at +0x00 of the object at +0x00 of the object at +0x00 and returns the object.
// NAME: Obj_Init_00bcd750
struct Node;
struct Node {
    Node* f_0;
};
struct S {
    Node* f_0;
    S& FUN_00bcd750();
};

// FUNCTION: 00bcd750
S& S::FUN_00bcd750()
{
    f_0 = f_0->f_0;
    return *this;
}
