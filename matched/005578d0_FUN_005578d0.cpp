// STATUS: 74.1%
// FUNCTION: 0x005578d0

extern int g_tag_005578d0;
extern void* g_heap_005578d0;
void* __cdecl Alloc_005578d0(unsigned int size, int* tag);
void __stdcall Free_005578d0(void* ptr, void* heap);

struct Elem16_005578d0 {
    double a, b;
    static __forceinline void* operator new[](unsigned int size) { return Alloc_005578d0(size, &g_tag_005578d0); }
};

struct Buf_005578d0 {
    Elem16_005578d0* m_data;
    int m_cap;

    __forceinline void Resize(int copyCount, int newCap) {
        if (newCap == m_cap) return;
        if (newCap > 0) {
            Elem16_005578d0* pNew = new Elem16_005578d0[newCap];
            if (m_data) {
                int n = copyCount < m_cap ? copyCount : m_cap;
                while (n != 0) {
                    --n;
                    pNew[n] = m_data[n];
                }
                Free_005578d0(m_data, g_heap_005578d0);
            }
            m_data = pNew;
            m_cap = newCap;
        } else {
            Free_005578d0(m_data, g_heap_005578d0);
            m_data = 0;
            m_cap = newCap;
        }
    }
};

struct Arr_005578d0 {
    int m_count;
    int m_max;
    Buf_005578d0 m_buf;

    void SetCount(int n);
};

void Arr_005578d0::SetCount(int n) {
    if (n > m_max) m_max = n;
    if (n > m_buf.m_cap) {
        m_buf.Resize(m_count, m_max);
    }
    m_count = n;
}
