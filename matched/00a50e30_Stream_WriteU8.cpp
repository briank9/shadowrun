// STATUS: MATCH
void __stdcall Mem_CopyEndianSwapped(void* p, int size, int count);

// FUNCTION: 00a50e30
void __stdcall Stream_WriteByte(char b)
{
    Mem_CopyEndianSwapped(&b, 4, 1);
}
