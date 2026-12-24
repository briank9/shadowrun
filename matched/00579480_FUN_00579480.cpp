// STATUS: MATCH
// DOES: [Data] Sets the element count of an array of 16-byte records, growing and copying the storage when needed.
// NOTE: _ReadWriteBarrier() emits no instruction: it keeps the early-exit tail separate from the shared one.
// FUNCTION: 0x00579480

extern int g_tag_00579480;
extern void* g_heap_00579480;
void* __cdecl Alloc_00579480(unsigned int size, int* tag);
void __stdcall Free_00579480(void* ptr, void* heap);

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Tag { int x; };
void* operator new[](unsigned int size, Tag& t);
extern Tag g_tag2;
inline void operator delete[](void* p) { Free_00579480(p, g_heap_00579480); }
struct Elem16_00579480 {
    double a, b;

};

struct Buf_00579480 {
    Elem16_00579480* m_data;
    int m_cap;

    __forceinline void Resize(int copyCount, int newCap) {
        if (newCap == m_cap) return;
        if (newCap > 0) {
            Elem16_00579480* pNew = new (g_tag2) Elem16_00579480[newCap];
            if (m_data) {
                int n = copyCount < m_cap ? copyCount : m_cap;
                while (n != 0) {
                    --n;
                    pNew[n] = m_data[n];
                }
                delete[] m_data;
            }
            m_data = pNew;
        } else {
            delete[] m_data;
            m_data = 0;
        } m_cap = newCap;
    }
    __forceinline void Resize2(int newCap, int copyCount) {
        if (newCap == m_cap) return;
        if (newCap > 0) {
            Elem16_00579480* pNew = new (g_tag2) Elem16_00579480[newCap];
            if (m_data) {
                int n = copyCount < m_cap ? copyCount : m_cap;
                while (n != 0) {
                    --n;
                    pNew[n] = m_data[n];
                }
                delete[] m_data;
            }
            m_data = pNew;
        } else {
            delete[] m_data;
            m_data = 0;
        } m_cap = newCap;
    }
    __forceinline void Resize3(int newCap, const int& copyCount) {
        if (newCap == m_cap) return;
        if (newCap > 0) {
            Elem16_00579480* pNew = new (g_tag2) Elem16_00579480[newCap];
            if (m_data) {
                int n = copyCount < m_cap ? copyCount : m_cap;
                while (n != 0) {
                    --n;
                    pNew[n] = m_data[n];
                }
                delete[] m_data;
            }
            m_data = pNew;
        } else {
            delete[] m_data;
            m_data = 0;
        } m_cap = newCap;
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
    if (n > m_buf.m_cap) { m_buf.Resize(m_count, m_max); m_count = n; return; } m_count = n; _ReadWriteBarrier();
}
