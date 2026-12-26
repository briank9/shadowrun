// STATUS: MATCH
// DOES: [Debug] Stores the value behind the argument at +0x04 of the argument.
// NAME: Havok_Obj_StoreValues_00a4ac80
struct Pair {
    int a_0;
    int b_4;
};

// FUNCTION: 00a4ac80
void Havok_FUN_00a4ac80(Pair* p)
{
    p->b_4 = p->a_0;
}
