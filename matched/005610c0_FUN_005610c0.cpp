// STATUS: MATCH (198/198 bytes)
// FLAGS: /O2 /Gy
// DOES: [Core] Changes the size of an array of 8-byte records and keeps the old entries.
// NAME: Array8_ResizeKeep_005610c0
#include <stddef.h>
struct AllocTag { char dummy; };
extern AllocTag g_allocTag_11e86e0;
extern void* g_pool_11e86d8;
void* __cdecl operator new[](size_t sz, AllocTag& tag);
void __cdecl operator delete[](void* p, AllocTag& tag);
void __stdcall FreePool_466680(void* p, void* pool);
struct Elem_5610c0 {
    int a;
    float b;
    Elem_5610c0();
    Elem_5610c0& operator=(const Elem_5610c0& o) { a = o.a; b = o.b; return *this; }
};
struct Arr_5610c0 {
    Elem_5610c0* m_data;
    int m_count;
    void Resize(int newCount);
};
// FUNCTION: 005610c0
void Arr_5610c0::Resize(int newCount) {
    if (newCount != m_count) {
        if (newCount > 0) {
            Elem_5610c0* next = new (g_allocTag_11e86e0) Elem_5610c0[newCount];
            if (m_data) {
                int n = m_count;
                if (newCount < n) n = newCount;
                while (n--) {
                    next[n] = m_data[n];
                }
                FreePool_466680(m_data, g_pool_11e86d8);
            }
            m_data = next;
            m_count = newCount;
        } else {
            FreePool_466680(m_data, g_pool_11e86d8);
            m_data = 0;
            m_count = newCount;
        }
    }
}
