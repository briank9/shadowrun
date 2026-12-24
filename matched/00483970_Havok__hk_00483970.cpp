// STATUS: MATCH
// DOES: [Data] Searches a list of items for the one whose cleaned-up name equals the given name and returns it, or 0 when there is none.
// FLAGS: /O2 /Gy /EHsc /GS /MD
// FUNCTION: 00483970

#include <string.h>

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap)throw();
extern void* g_heap_11e86d8;

struct Str {
    char* m_s;
    long* Rc() const { return (long*)(m_s - 4); }
    Str() : m_s(0) {}
    void Helper_469300();
    __forceinline void Release() { if (m_s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap_11e86d8); }
    ~Str()  { Release(); }
    Str& operator=(const Str& o) {
        Release();
        m_s = o.m_s;
        if (m_s) InterlockedIncrement(Rc());
        return *this;
    }
};

struct Item {
    char pad0[0xb0];
    Str m_name;
};

struct Owner {
    char pad0[0x28];
    int m_count;
    int pad2c;
    Item** m_items; int Count() const { return m_count; } Item*& At(int i) { return m_items[i]; }

    Item* FindByName(const char* const* pName);
};

__forceinline bool operator!=(const Str& l, const char* b) {
    const char* a = l.m_s;
    if (!a) { if (!b) return false; return true; }
    if (!b) return true;
    return strcmp(a, b) != 0;
}
Item* Owner::FindByName(const char* const* pName) {
    int n = m_count; Str cur; int i = 0;
    if (n > 0) do {
if (m_items[i]) {
            const Str& r = m_items[i]->m_name; cur = r;
            cur.Helper_469300();
            if (!(cur != *pName)) return m_items[i];
        }
    ++i; } while (i < n);
    return 0;
}
