// STATUS: MATCH
// FLAGS: /O1 /Gy
extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long);
extern "C" unsigned short __cdecl _byteswap_ushort(unsigned short);
#pragma intrinsic(_byteswap_ulong, _byteswap_ushort)

// FUNCTION: 00b97738
unsigned __fastcall Reader_ReadTaggedValue(unsigned char* p) {
    unsigned char c = p[0];
    if (c & 0x80) {
        unsigned v = c & 0xffffff7f;
        switch (v) {
        case 1:
            return p[1];
        case 2:
            return _byteswap_ushort(*(unsigned short*)(p + 1));
        case 4:
            return _byteswap_ulong(*(unsigned*)(p + 1));
        }
        return 0;
    }
    return c;
}
