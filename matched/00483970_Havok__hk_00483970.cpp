// FUNCTION: 0x00483970
// FLAGS: /O2 /Gy /EHsc /GS /MT
// STATUS: PARTIAL

#include <string.h>

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap_11e86d8;

struct Str {
    char* m_s;
    Str() : m_s(0) {}
    void Helper_469300();
    __forceinline void Release() {
        if (m_s) {
            if (InterlockedDecrement((long*)(m_s - 4)) == 0) {
                Mem_FreeOrRelease(m_s - 4, g_heap_11e86d8);
            }
        }
    }
    ~Str() { Release(); }
    Str& operator=(const Str& o) {
        Release();
        m_s = o.m_s;
        if (m_s) {
            InterlockedIncrement((long*)(m_s - 4));
        }
        Helper_469300();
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
    Item** m_items;

    Item* FindByName(const char* const* pName);
};

Item* Owner::FindByName(const char* const* pName) {
    Str cur;
    for (int i = 0; i < m_count; ++i) {
        if (m_items[i]) {
            cur = m_items[i]->m_name;
            const char* a = cur.m_s;
            const char* b = *pName;
            bool eq;
            if (!a) eq = (b == 0);
            else if (!b) eq = false;
            else eq = (strcmp(a, b) == 0);
            if (eq) {
                return m_items[i];
            }
        }
    }
    return 0;
}
