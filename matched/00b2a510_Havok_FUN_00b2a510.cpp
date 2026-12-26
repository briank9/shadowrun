// STATUS: MATCH (unlisted_4723: three-int store, thiscall with 3 stack args)
// DOES: [Physics] Stores the first argument at +0x00 of the object, stores the second argument at +0x04 and stores the third argument at +0x08.
// NAME: Havok_Obj_StoreValues_00b2a510
struct S {
    int a;
    int b;
    int c;
    void Havok_FUN_00b2a510(int x, int y, int z);
};

// FUNCTION: 00b2a510
void S::Havok_FUN_00b2a510(int x, int y, int z)
{
    a = x;
    b = y;
    c = z;
}
