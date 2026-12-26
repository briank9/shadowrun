// STATUS: MATCH
// DOES: [Core] Writes one 2-byte value to an archive, with the byte order it is set to.
// NAME: hkOArchive_write16_00a50dd0
void __stdcall Mem_CopyEndianSwapped(void* p, int size, int count);

// FUNCTION: 0x00a50dd0
void __stdcall Wrap_WriteEndianByte(char b)
{
    Mem_CopyEndianSwapped(&b, 2, 1);
}
