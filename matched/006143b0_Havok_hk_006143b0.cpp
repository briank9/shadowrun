// STATUS: 2.3%
// FUNCTION: 006143b0 ?resize@DualArr@@QAEXH@Z
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy
// 006143b0  Havok::hk_006143b0
// SIZE: 343

extern void* operator new[](unsigned int size, void* tag);
extern void Mem_FreeOrRelease(void* p, void* tag);
extern void* g_freeTag;
extern char g_newTag;

struct SubArr {
    int* m_data;
    int m_cap;

    void setCap(int want, int cur) {
        if (want == m_cap) {
            return;
        }
        if (want < 1) {
            Mem_FreeOrRelease(m_data, g_freeTag);
            m_data = 0;
        } else {
            int* p = new (&g_newTag) int[want];
            if (m_data != 0) {
                int cnt = m_cap;
                if (cur < m_cap) {
                    cnt = cur;
                }
                while (cnt != 0) {
                    p[cnt - 1] = m_data[cnt - 1];
                    cnt--;
                }
                Mem_FreeOrRelease(m_data, g_freeTag);
            }
            m_data = p;
        }
        m_cap = want;
    }
};

struct DualArr {
    int m_size;     // 0x00
    int m_maxSize;  // 0x04
    SubArr m_arr1;  // 0x08..0x0c
    SubArr m_arr2;  // 0x10..0x14

    void resize(int n);
};

void DualArr::resize(int n) {
    if (n > m_maxSize) {
        m_maxSize = n;
    }
    if (n > m_arr1.m_cap) {
        m_arr2.setCap(m_maxSize, m_size);
        m_arr1.setCap(m_maxSize, m_size);
    }
    m_size = n;
}
