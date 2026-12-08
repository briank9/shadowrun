// STATUS: 87.9% switch with intrinsic bswap: value lands in edx and mask in eax (original: value eax, mask edx)
// FLAGS: /O1 /Gy
extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);
extern "C" unsigned short __cdecl _byteswap_ushort(unsigned short);
#pragma intrinsic(_byteswap_ulong, _byteswap_ushort)

struct TaggedBits {
    unsigned char b[8];
    unsigned TestFlag(unsigned bit);
};

// FUNCTION: 00b976ec
unsigned TaggedBits::TestFlag(unsigned bit)
{
    unsigned v;
    switch (b[0] & 7) {
    case 1:
        v = b[1];
        break;
    case 2:
        v = _byteswap_ushort(*(unsigned short*)(b + 1));
        break;
    case 4:
        v = _byteswap_ulong(*(unsigned long*)(b + 1));
        break;
    default:
        return 0;
    }
    unsigned m = 1u << bit;
    return v & m;
}
