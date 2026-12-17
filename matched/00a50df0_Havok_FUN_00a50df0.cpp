// STATUS: MATCH (automatch: twin of 00a50dd0)
void __stdcall Mem_CopyEndianSwapped(void* p, int size, int count);

// FUNCTION: 00a50df0
void __stdcall Havok_FUN_00a50df0(char b)
{
    Mem_CopyEndianSwapped(&b, 2, 1);
}
