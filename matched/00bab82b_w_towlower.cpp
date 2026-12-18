// FLAGS: /O1 /Gy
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
