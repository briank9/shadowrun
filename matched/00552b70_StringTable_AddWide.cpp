// STATUS: MATCH
// DOES: [Rendering] Adds a text to a group of shader parameters.
// NAME: ParameterScope::AddText
// StringTable_AddWide: thiscall(owner, key, str), ret 0xc. Reserves (len+1) wchar slots in the owner's string pool
// (0x558880), records the first slot index, bumps the count and copies the string into owner->pool_264 + idx*16.
#include <stddef.h>
extern "C" __declspec(dllimport) size_t __cdecl wcsnlen(const wchar_t* s, size_t n);
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t* d, size_t n, const wchar_t* s);

struct Owner {
    char pad[0x264];
    char* pool_264;
    unsigned short* ReserveAppend(unsigned short* outIdx, int key, int type, unsigned short count);
};
struct StringTable {
    int pad_0;
    int pad_4;
    unsigned short first_8;
    unsigned short count_a;
    unsigned short* AddWide(Owner* owner, int key, const wchar_t* s);
};

// FUNCTION: 00552b70
unsigned short* StringTable::AddWide(Owner* owner, int key, const wchar_t* s)
{
    if (s == 0)
        return 0;
    unsigned short len = (unsigned short)(wcsnlen(s, 0x7fffffff) + 1);
    unsigned short idx;
    unsigned short* r = owner->ReserveAppend(&idx, key, 0xf, len);
    if (r != 0) {
        if (count_a == 0)
            first_8 = idx;
        count_a++;
        wcscpy_s((wchar_t*)(owner->pool_264 + *r * 16), len, s);
        return r;
    }
    return 0;
}
