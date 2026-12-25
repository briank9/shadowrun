// STATUS: MATCH
// DOES: [Scripts] Finds the object that belongs to a text in a list of an event; returns null if there is none.
#include <string.h>
#pragma intrinsic(strcmp)

struct Str { const char* s; };

inline bool StrDiffers(const char* a, const char* b) { if (a == 0) { if (b == 0) return false; return true; } if (b == 0) return true; return strcmp(a, b) != 0; }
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
    for (int i = 0; i < count; ++i) { if (!StrDiffers(keys[i].s, key.s)) return values[i]; }
    return 0;
}
