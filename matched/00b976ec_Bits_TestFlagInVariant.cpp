// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Tests a bit in a property mask of a menu file; the mask is 1, 2 or 4 bytes long.
// NAME: XuiFileMask_TestBit
extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);
extern "C" unsigned short __cdecl _byteswap_ushort(unsigned short);
#pragma intrinsic(_byteswap_ulong, _byteswap_ushort)
struct TaggedBits { unsigned char b[8]; unsigned TestFlag(unsigned bit); };
// FUNCTION: 00b976ec
unsigned TaggedBits::TestFlag(unsigned bit) {
    unsigned v;
    switch (b[0] & 7) {
    case 1: return b[1] & (1u << bit);
    case 2: v = _byteswap_ushort(*(unsigned short*)(b + 1)); return v & (1u << bit);
    case 4: v = _byteswap_ulong(*(unsigned long*)(b + 1)); return v & (1u << bit);
    default: return 0;
    }
}
