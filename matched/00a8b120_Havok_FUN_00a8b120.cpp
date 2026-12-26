// STATUS: MATCH
// DOES: [Physics] Writes the byte in the global 0111085a to the place given by the argument.
// NAME: Havok_Value_Write_00a8b120
extern unsigned char g_DAT_0111085a;

// FUNCTION: 00a8b120
void Havok_FUN_00a8b120(unsigned char* p)
{
    *p = g_DAT_0111085a;
}
