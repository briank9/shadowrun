// STATUS: MATCH
void __stdcall Mem_CopyEndianSwapped(void* p, int size, int count);

// FUNCTION: 0x00a50dd0
void __stdcall Wrap_WriteEndianByte(char b)
{
    Mem_CopyEndianSwapped(&b, 2, 1);
}
