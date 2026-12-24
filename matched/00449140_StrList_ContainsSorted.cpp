// STATUS: MATCH
// DOES: [Menus] Returns whether a picture is in the list of preloaded story pictures.
// NAME: BaseVignette::IsPicturePreloaded
#include <string.h>
#pragma intrinsic(strcmp)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
extern void* DAT_011e86d8;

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

struct StrList {
    char pad_0[0x68];
    RefStr* begin_;
    RefStr* end_;
    bool ContainsSorted(RefStr s);
};

// FUNCTION: 00449140
bool StrList::ContainsSorted(RefStr s)
{
    for (RefStr* it = begin_; it != end_; ++it) {
        if (!(*it != s)) return true;
    }
    return false;
}
