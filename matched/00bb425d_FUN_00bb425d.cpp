// STATUS: MATCH (from scratch: big-endian 16-bit read, arg in eax; twin of 00bb1cfc)
// DOES: [Font] Reads a big-endian 16-bit number from a font file.
// NAME: ReadBigEndian16_00bb425d
// Caller in this file gives the register convention (eax = pointer).
// FUNCTION: 00bb425d
static __declspec(noinline) unsigned short Rd16BE(const unsigned char* p)
{
    return (unsigned short)((p[0] << 8) | p[1]);
}

unsigned short Caller_00bb425d(const unsigned char* p)
{
    return Rd16BE(p);
}
