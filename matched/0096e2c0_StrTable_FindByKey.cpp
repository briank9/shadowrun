// STATUS: 57.2% structure/strcmp inline exact; this lives in edx (orig eax) and keys ptr loads before key.s, so this is reloaded each iteration
#include <string.h>
#pragma intrinsic(strcmp)

struct Str { const char* s; };

inline bool StrDiffers(const char* a, const char* b)
{
    if (a == 0) return b != 0;
    if (b == 0) return true;
    return strcmp(a, b) != 0;
}

struct StrTable {
    char pad_0[0x794];
    Str* keys;      // 0x794
    int count;      // 0x798
    void** values;  // 0x79c
    void* FindByKey(const Str& key);
};

// FUNCTION: 0096e2c0
void* StrTable::FindByKey(const Str& key)
{
    Str* p = keys;
    for (int i = 0; i < count; ++i) {
        if (!StrDiffers(p->s, key.s))
            return values[i];
        ++p;
    }
    return 0;
}
