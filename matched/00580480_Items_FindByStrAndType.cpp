// STATUS: 38.2% - unneeded volatile removed; Temporary refcounted strings and search body recovered, loop alignment and branch layout differ (518 vs 513 bytes)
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
        if (p && InterlockedDecrement((long *)p - 1) == 0)
            { long *base = (long *)p - 1; Free(base, heap); }
    }
    void ToLower();
    bool operator!=(const String &s) const {
        if (!p) { if (!s.p) return false; return true; }
        if (!s.p) return true;
        return wcscmp(p, s.p) != 0;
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
Item *FindItem(List *volatile list, const Wide &key) {
    List *current = list;
    ListInfo info(current);
    unsigned index;
    unsigned i = 0;
    index = i;
    if (i >= info.count) return 0;
    for (;;) {
        Item *item = current->Get(i);
        ItemInfo entry(current, item);
        int t = entry.type;
        if (t == 10 || t == 11 || t == 12 || t == 13 || t == 14)
        {
            Wide name(Ref(Convert(Narrow(entry.Name()))));
            name.ToLower();
            if (!(name != key)) return item;
        }
        i = index + 1;
        index = i;
        if (i >= info.count) break;
        current = list;
    }
    return 0;
}
