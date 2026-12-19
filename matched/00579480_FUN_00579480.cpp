// STATUS: 74.1%
// FUNCTION: 0x00579480

extern int g_tag_00579480;
extern void* g_heap_00579480;
void* __cdecl Alloc_00579480(unsigned int size, int* tag);
void __stdcall Free_00579480(void* ptr, void* heap);

struct Elem16_00579480 {
    double a, b;
    static __forceinline void* operator new[](unsigned int size) { return Alloc_00579480(size, &g_tag_00579480); }
};

struct Buf_00579480 {
    Elem16_00579480* m_data;
    int m_cap;

    __forceinline void Resize(int copyCount, int newCap) {
        if (newCap == m_cap) return;
        if (newCap > 0) {
            Elem16_00579480* pNew = new Elem16_00579480[newCap];
            if (m_data) {
                int n = copyCount < m_cap ? copyCount : m_cap;
                while (n != 0) {
                    --n;
                    pNew[n] = m_data[n];
                }
                Free_00579480(m_data, g_heap_00579480);
            }
            m_data = pNew;
            m_cap = newCap;
        } else {
            Free_00579480(m_data, g_heap_00579480);
            m_data = 0;
            m_cap = newCap;
        }
    }
};

struct Arr_00579480 {
    int m_count;
    int m_max;
    Buf_00579480 m_buf;

    void SetCount(int n);
};

void Arr_00579480::SetCount(int n) {
    if (n > m_max) m_max = n;
    if (n > m_buf.m_cap) {
        m_buf.Resize(m_count, m_max);
    }
    m_count = n;
}
