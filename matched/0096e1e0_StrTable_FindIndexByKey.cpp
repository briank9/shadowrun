// STATUS: MATCH
// DOES: [Animation] Finds a marker of the model by its name.
// NAME: Model_FindMarkerIndex
#include <string.h>
#pragma intrinsic(strcmp)

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
extern void* g_strHeap;

struct WS {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    ~WS() {
        if (p != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((int)Rc(), g_strHeap);
    }
};

inline bool StrDiffers(const char* a, const char* b)
{
    if (a == 0 && b == 0) return false;
    if (a == 0 || b == 0) return true;
    return strcmp(a, b) != 0;
}
struct Entry {
    WS GetName();
};

struct StrTable {
    char pad_0[0x7a4];
    Entry** entries;  // 0x7a4
    int count;        // 0x7a8
    Entry* FindIndexByKey(const WS& key);
};

// FUNCTION: 0096e1e0
Entry* StrTable::FindIndexByKey(const WS& key)
{
    for (int i = 0; i < count; ++i) {
        if (!StrDiffers(entries[i]->GetName().p, key.p))
            return entries[i];
    }
    return 0;
}
