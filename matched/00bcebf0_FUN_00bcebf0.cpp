// STATUS: MATCH (automatch: twin of 004a3900)
// DOES: [Core] Stores the first argument at +0x3c of the object and stores the second argument at +0x40.
// NAME: Obj_StoreValues_00bcebf0
// FUN_00bcebf0: stores two float arguments at this+0x3c and this+0x40 (thiscall)
struct Obj {
    char pad_0[0x3c];
    float a_3c;
    float b_40;
    void SetBoundsPair(float a, float b);
};

// FUNCTION: 00bcebf0
void Obj::SetBoundsPair(float a, float b) {
    a_3c = a;
    b_40 = b;
}
