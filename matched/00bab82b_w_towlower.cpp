// FLAGS: /O2 /Gy /EHsc
// STATUS: 11.7% hash over towlower(); original is 42 bytes with the loop test at the bottom (jmp to test), p in esi, h in edi, two inc esi; ours is 60 bytes and keeps p in edi
extern "C" unsigned short __cdecl towlower(unsigned short c);
// FUNCTION: 00bab82b
int __stdcall w_towlower(unsigned short* p)
{
    unsigned int h = 0;
    unsigned short* q = p;
    while (*q != 0) {
        unsigned short c = towlower(*q);
        h = h * 0x21 + c;
        q++;
    }
    return h;
}
