// STATUS: MATCH (from scratch: big-endian 16-bit read, arg in eax)
// Caller in this file gives the register convention (eax = pointer).
// FUNCTION: 00bb1cfc
static __declspec(noinline) unsigned short Rd16BE(const unsigned char* p)
{
    return (unsigned short)((p[0] << 8) | p[1]);
}

unsigned short Caller_00bb1cfc(const unsigned char* p)
{
    return Rd16BE(p);
}
