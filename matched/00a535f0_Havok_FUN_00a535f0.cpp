// STATUS: MATCH
// DOES: [Physics] Stores the argument with the bits 3f000000 set at +0x0c of the object.
// NAME: Havok_Obj_StoreValues_00a535f0
struct S {
    int pad_0[3];
    unsigned f_c;
    void Havok_FUN_00a535f0(int v);
};

// FUNCTION: 00a535f0
void S::Havok_FUN_00a535f0(int v)
{
    f_c = v | 0x3f000000;
}
