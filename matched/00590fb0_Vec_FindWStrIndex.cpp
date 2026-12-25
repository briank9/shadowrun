// STATUS: MATCH
// DOES: [Bots] Finds the place of a name in the list of bot names; returns -1 if it is not there.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
#include <string.h>
#pragma intrinsic(wcscmp)
struct Vec {
    char pad[0x30];
    std::vector<const wchar_t*> entries;
    int FindWStrIndex(const wchar_t*) const;
};

// FUNCTION: 00590fb0
int Vec::FindWStrIndex(const wchar_t* text) const {
    int count = int(entries.size());
    for (int i = 0; i < count; ++i)
        if (wcscmp(entries[i], text) == 0) return i;
    return -1;
}
