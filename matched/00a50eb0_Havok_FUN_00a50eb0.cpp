// STATUS: MATCH
void __stdcall Mem_CopyEndianSwapped(void* p, int size, int count);

// FUNCTION: 00a50eb0
void __stdcall Havok_FUN_00a50eb0(__int64 v)
{
    Mem_CopyEndianSwapped(&v, 8, 1);
}
