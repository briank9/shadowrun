// STATUS: PARTIAL (3.0%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
extern "C" void* __cdecl operator new[](unsigned int size, void* tag); // 0x4010e1
extern "C" void __cdecl FreeTag_466680(void* p, void* tag); // 0x466680
extern void* g_allocTag_11e86e0;
extern void* g_freeTag_11e86d8;

struct Elem48 {
    float f[11];
    float pad;
};

struct DynArr48 {
    int m_size;     // +0x00
    int m_maxSize;  // +0x04
    Elem48* m_data; // +0x08
    int m_cap;      // +0x0c

    int PushBack(const Elem48& val);
};

// FUNCTION: 00728c10
int DynArr48::PushBack(const Elem48& val) {
    int idx = m_size;
    int newSize = idx + 1;
    if (newSize > m_maxSize) {
        m_maxSize = newSize;
    }
    if (newSize > m_cap) {
        int newCap = m_maxSize;
        if (newCap != m_cap) {
            if (newCap > 0) {
                Elem48* next = (Elem48*)operator new[]((unsigned int)newCap * sizeof(Elem48), &g_allocTag_11e86e0);
                if (m_data != 0) {
                    int n = (idx < m_cap) ? idx : m_cap;
                    for (int i = n - 1; i >= 0; --i) {
                        for (int k = 0; k < 11; ++k) {
                            next[i].f[k] = m_data[i].f[k];
                        }
                    }
                    FreeTag_466680(m_data, g_freeTag_11e86d8);
                }
                m_data = next;
            } else {
                FreeTag_466680(m_data, g_freeTag_11e86d8);
                m_data = 0;
            }
            m_cap = newCap;
        }
    }
    m_size = idx + 1;
    for (int k = 0; k < 11; ++k) {
        m_data[idx].f[k] = val.f[k];
    }
    return idx;
}
