// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Works out the hash of a name in lower case (times 33).
// NAME: XuiTextureCache_HashName
extern "C" unsigned short __cdecl towlower(unsigned short c);
// FUNCTION: 00bab82b
unsigned int __stdcall w_towlower(const unsigned short* p)
{
    unsigned int h = 0;
    while (*p) {
        h = h * 0x21 + towlower(*p);
        ++p;
    }
    return h;
}
