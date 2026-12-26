// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Finds the number of an entry by its name in a list with a given count; -1 when there is none.
// NAME: XuiNamedArray_Find
#include <string.h>
#pragma intrinsic(wcscmp)

struct Entry {
    const wchar_t* name;
    char pad[12];

    int findStringIndex(const wchar_t* name, int count);
};

// FUNCTION: 00b80627
int Entry::findStringIndex(const wchar_t* key, int count) {
    for (int i = 0; i < count; ++i) {
        if (!wcscmp(this[i].name, key))
            return i;
    }
    return -1;
}
