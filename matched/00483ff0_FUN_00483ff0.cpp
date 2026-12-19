// STATUS: 12.9% (216/217B; exact instruction sequence match, only push ebx shrink-wrap placement inside if(newSize>m_cap) swaps ebp/ebx)
// FUNCTION: 0x00483ff0
// FLAGS: /O2 /Gy

typedef unsigned int size_t;

extern void* g_alloc;   // 0x11e86e0
extern void* g_freeCtx; // 0x11e86d8

void* operator new[](size_t size, void* alloc);
void __stdcall FreeMem(void* ptr, void* ctx); // 0x466680

struct DynArr {
    int m_size;    // +0x0
    int m_maxUsed; // +0x4
    int* m_data;   // +0x8
    int m_cap;     // +0xc

    void InsertAt(int idx, const int& val);
};

void DynArr::InsertAt(int idx, const int& val) {
    int newSize = m_size + 1;
    if (newSize > m_maxUsed) {
        m_maxUsed = newSize;
    }
    if (newSize > m_cap) {
        int newCap = m_maxUsed;
        if (newCap != m_cap) {
            int oldSize = m_size;
            if (newCap > 0) {
                int* newData = new (&g_alloc) int[newCap];
                if (m_data) {
                    unsigned int n = (oldSize < m_cap) ? oldSize : m_cap;
                    while (n != 0) {
                        --n;
                        newData[n] = m_data[n];
                    }
                    FreeMem(m_data, g_freeCtx);
                }
                m_data = newData;
            } else {
                FreeMem(m_data, g_freeCtx);
                m_data = 0;
            }
            m_cap = newCap;
        }
    }
    m_size = newSize;
    for (int i = newSize - 1; i > idx; --i) {
        m_data[i] = m_data[i - 1];
    }
    m_data[idx] = val;
}
