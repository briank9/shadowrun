// STATUS: MATCH
// DOES: [Menus] Finds a preloaded story picture by name, waits until it is loaded and returns its resource.
// NAME: BaseVignette::GetPictureResource
#include <string.h>
#pragma intrinsic(strcmp)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
extern void* DAT_011e86d8;
void Tls_IsEntryRegistered(float t);

struct RefStr {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    ~RefStr() {
        if (p != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((int)Rc(), DAT_011e86d8);
    }
    bool operator!=(const RefStr& o) const {
        if (p == 0) { if (o.p == 0) return false; return true; }
        if (o.p == 0) return true;
        return strcmp(p, o.p) != 0;
    }
};

struct Entry {
    int a, b, c;
    int value;
    int value2;
    int f;
};

struct StrMap {
    char pad_0[0x68];
    RefStr* begin_;
    RefStr* end_;
    char pad_70[0x18];
    Entry* entries;
    int FindValue(RefStr s);
};

// FUNCTION: 00448e40
int StrMap::FindValue(RefStr s)
{
    RefStr* last = end_;
    RefStr* it = begin_;
    Entry* e = entries;
    for (; it != last; ++it, ++e) {
        if (!(*it != s)) {
            while (e->value == 0) Tls_IsEntryRegistered(1.0f);
            return e->c;
        }
    }
    return 0;
}
