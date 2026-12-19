// FUNCTION: 0x00493f00
// STATUS: PARTIAL
// FLAGS: /O2 /EHsc

extern "C" void Mem_FreeOrRelease(void* p, void* tag);
extern void* g_memTag1;

class Vec_ResizeCapacity_Stub {
public:
    int m_size;
    int m_cap;
    unsigned int* m_data;
    int m_alloc;
    void* m_strData;
    int m_strAlloc;

    void resize(int newCap);
};

void Vec_ResizeCapacity_Stub::resize(int newCap) {
    if (newCap < m_size) {
        m_size = newCap;
    }
    if (m_alloc <= newCap) {
        m_cap = newCap;
        return;
    }
    if (newCap < 1) {
        Mem_FreeOrRelease(m_data, g_memTag1);
        m_data = 0;
    }
    m_alloc = newCap;
}
