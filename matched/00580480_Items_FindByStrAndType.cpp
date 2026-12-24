// STATUS: MATCH
// DOES: [Rendering] Finds the texture parameter of a shader with a given name.
// NAME: ShaderEffect_FindTexture
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <string.h>
#pragma intrinsic(wcscmp)
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long *);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long *);
extern void *heap;
extern void __stdcall Free(void *, void *) throw();
template<class C> struct String {
    C *p;
    void Assign(const C *);
    String(const C *s) { Assign(s); }
    String(const String &s) : p(s.p) {
        if (p) InterlockedIncrement((long *)p - 1);
    }
    ~String() {
        if (p && InterlockedDecrement(J_((long *)p - 1)) == 0)
            { long *base = (long *)p - 1; Free(base, heap); }
    }
    void ToLower();
    bool operator!=(const String &s) const {
        const C *b = s.p;
        if (!p) { if (!b) return false; return true; }
        if (!b) return true;
        return wcscmp(p, b) != 0;
    }
};
typedef String<char> Narrow;
typedef String<wchar_t> Wide;
extern Wide Convert(const Narrow &);
inline const Wide &Ref(const Wide &x) { return x; }
struct Item;
struct List { Item *Get(unsigned); };
struct ListInfo {
    unsigned first, count, rest[2];
    ListInfo(List *);
};
struct ItemInfo {
    int fields[3], type, other[7];
    ItemInfo(List *, Item *);
    const char *Name();
};

// FUNCTION: 00580480
void ExtUse(unsigned *);
Item *FindItem(List *list, const Wide &key) {
    ListInfo info(list);
    unsigned i = 0;
    if (0) ExtUse(&i);
    for (; i < info.count; i++) {
        Item *item = list->Get(i);
        ItemInfo entry(list, item);
        int t = entry.type;
        if (t == 10 || t == 11 || t == 12 || t == 13 || t == 14)
        {
            Wide name(Ref(Convert(Narrow(entry.Name()))));
            name.ToLower();
            if (!(name != key)) return item;
        }
    }
    return 0;
}
