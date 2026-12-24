// STATUS: MATCH
// DOES: [Data] Sets the element count of an array of 16-byte records, growing and copying the storage when needed.
// NOTE: _ReadWriteBarrier() emits no instruction: it keeps the early-exit tail separate from the shared one.
// FUNCTION: 0x005578d0

extern int g_tag_005578d0;
extern void* g_heap_005578d0;
void* __cdecl Alloc_005578d0(unsigned int size, int* tag);
void __stdcall Free_005578d0(void* ptr, void* heap);

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Tag { int x; };
void* operator new[](unsigned int size, Tag& t);
extern Tag g_tag2;
inline void operator delete[](void* p) { Free_005578d0(p, g_heap_005578d0); }
struct Elem16_005578d0 {
    double a, b;

};

struct Buf_005578d0 {
    Elem16_005578d0* m_data;
    int m_cap;

    __forceinline void Resize(int copyCount, int newCap) {
        if (newCap == m_cap) return;
        if (newCap > 0) {
            Elem16_005578d0* pNew = new (g_tag2) Elem16_005578d0[newCap];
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
            Elem16_005578d0* pNew = new (g_tag2) Elem16_005578d0[newCap];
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
            Elem16_005578d0* pNew = new (g_tag2) Elem16_005578d0[newCap];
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

struct Arr_005578d0 {
    int m_count;
    int m_max;
    Buf_005578d0 m_buf;

    void SetCount(int n);
};

void Arr_005578d0::SetCount(int n) {
    if (n > m_max) m_max = n;
    if (n > m_buf.m_cap) { m_buf.Resize(m_count, m_max); m_count = n; return; } m_count = n; _ReadWriteBarrier();
}
