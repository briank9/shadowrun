// STATUS: MATCH
// FLAGS: /O1 /Gy
extern "C" unsigned int __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)
void __stdcall Stream_WriteBigEndianShort(void* s, unsigned x);

// FUNCTION: 00b9fb7e
int __stdcall Stream_WriteShortString(void* s, short* str) {
    int n = (int)wcslen((wchar_t*)str);
    Stream_WriteBigEndianShort(s, n);
    for (; *str != 0; str++) {
        Stream_WriteBigEndianShort(s, (unsigned short)*str);
    }
    return n;
}