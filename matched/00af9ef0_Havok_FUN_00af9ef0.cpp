// STATUS: MATCH
// DOES: [Physics] Returns the byte at place the argument of the global table at 00fea5b2.
// NAME: Havok_Get_Computed_00af9ef0
extern signed char g_af9ef0_tbl[];
// FUNCTION: 00af9ef0
int Havok_FUN_00af9ef0(int i)
{
    return g_af9ef0_tbl[i];
}
