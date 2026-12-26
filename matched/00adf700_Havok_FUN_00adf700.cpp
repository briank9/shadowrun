// STATUS: MATCH
// DOES: [Physics] Stores the value at +0x04 of the object minus the argument at +0x04.
// NAME: Havok_Obj_StoreValues_00adf700
struct Obj {
    char pad_0[4];
    int f_4;
    void FUN_00adf700(int);
};

// FUNCTION: 00adf700
void Obj::FUN_00adf700(int a0)
{
    f_4 -= a0;
}
