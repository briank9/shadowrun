// STATUS: MATCH (automatch: twin of 00a50e30)
// DOES: [Core] Writes one 4-byte value to an archive, with the byte order it is set to.
// NAME: hkOArchive_write32C
void __stdcall Mem_CopyEndianSwapped(void* p, int size, int count);

// FUNCTION: 00a50e90
void __stdcall Stream_WriteByte(char b)
{
    Mem_CopyEndianSwapped(&b, 4, 1);
}
