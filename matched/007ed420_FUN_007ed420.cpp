// STATUS: 57.2%
// FLAGS: /O2 /Gy
#include <stddef.h>
struct AllocTag { char dummy; };
extern AllocTag g_allocTag_11e86e0;
extern void* g_pool_11e86d8;
void* __cdecl operator new[](size_t sz, AllocTag& tag);
void __cdecl operator delete[](void* p, AllocTag& tag);
void __stdcall FreePool_466680(void* p, void* pool);
struct Elem_7ed420 {
    float f0;
    int f4;
    int f8;
    int fc;
    Elem_7ed420();
};
struct Arr_7ed420 {
    Elem_7ed420* m_data;
    int m_count;
    Arr_7ed420& operator=(const Arr_7ed420& other);
};
// FUNCTION: 007ed420
Arr_7ed420& Arr_7ed420::operator=(const Arr_7ed420& other) {
    if (this != &other) {
        int n = other.m_count;
        if (n > 0) {
            Elem_7ed420* src = other.m_data;
            if (n != m_count) {
                if (m_data) FreePool_466680(m_data, g_pool_11e86d8);
                m_count = n;
                m_data = new (g_allocTag_11e86e0) Elem_7ed420[n];
            }
            for (int i = 0; i < m_count; ++i) {
                m_data[i].f0 = src[i].f0;
                m_data[i].f8 = src[i].f8;
                m_data[i].fc = src[i].fc;
            }
        } else if (m_data) {
            FreePool_466680(m_data, g_pool_11e86d8);
            m_count = 0;
            m_data = 0;
        }
    }
    return *this;
}
