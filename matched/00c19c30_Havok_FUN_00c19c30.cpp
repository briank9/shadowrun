// STATUS: MATCH (automatch: twin of 00c0a880)
// DOES: [Physics] Returns the byte at place the byte behind the argument of the global table at 01166704.
// NAME: Havok_Get_Computed_00c19c30
// FUNCTION: 00c19c30
extern unsigned char g_table_1166704;

int Havok_FUN_00c19c30(char* p)
{
    return *(&g_table_1166704 + *p);
}
