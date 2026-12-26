// STATUS: MATCH
// DOES: [Physics] Returns the byte at place the argument of the global table at 00fea5b0.
// NAME: Havok_Get_Computed_00af9f00
extern signed char g_af9f00_tbl[];
// FUNCTION: 00af9f00
int Havok_FUN_00af9f00(int i)
{
    return g_af9f00_tbl[i];
}
