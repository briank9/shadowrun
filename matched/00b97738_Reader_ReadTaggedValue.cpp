// STATUS: MATCH
// FUNCTION: 00b97738
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Reads a number of a menu file that takes 1, 2, 3 or 5 bytes, depending on its size.
// NAME: XuiFileMask_ReadCount
extern "C" unsigned short __cdecl _byteswap_ushort(unsigned short);
extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);
#pragma intrinsic(_byteswap_ushort, _byteswap_ulong)
struct Reader {
    unsigned char b[8];
    unsigned int ReadTagged();
};
unsigned int Reader::ReadTagged() {
    unsigned char v = b[0];
    if ((v & 0x80) == 0) {
        return v;
    }
    switch (v & ~0x80) {
        case 1: return b[1];
        case 2: return _byteswap_ushort(*(unsigned short*)(b + 1));
        case 4: return _byteswap_ulong(*(unsigned long*)(b + 1));
        default: return 0;
    }
}
