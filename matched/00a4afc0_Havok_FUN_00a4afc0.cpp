// STATUS: MATCH
// DOES: [Debug] Writes the byte in the global 0195b900 (mark "Havok started") to the place given by the argument.
// NAME: Havok_Value_Write_00a4afc0
extern char g_havok_0195b900;
// FUNCTION: 00a4afc0
void Havok_FUN_00a4afc0(char* p)
{
    *p = g_havok_0195b900;
}
