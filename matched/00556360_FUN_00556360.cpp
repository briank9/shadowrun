// STATUS: MATCH
// FUNCTION: 0x00556360
// FLAGS: /O2 /EHs-c-
// DOES: [Core] Changes the size of an array of 56-byte records and keeps a given number of old entries.
// NAME: Array56_ResizeKeepSome_00556360

extern int g_tag_00556360;
extern void* g_heap_00556360;
void* __cdecl Alloc_00556360(unsigned int size, int* tag);
void __stdcall Free_00556360(void* ptr, void* heap);

struct Elem_00556360 {
    char data[0x38];
    Elem_00556360();
    Elem_00556360& operator=(const Elem_00556360& rhs);
    static __forceinline void* operator new[](unsigned int size) { return Alloc_00556360(size, &g_tag_00556360); }
};

struct Arr_00556360 {
    Elem_00556360* m_data;
    int m_size;
    void Resize(int newSize, int copyCount);
};

void Arr_00556360::Resize(int newSize, int copyCount) {
    if (newSize == m_size) return;
    if (newSize > 0) {
        Elem_00556360* pNew = new Elem_00556360[newSize];
        if (m_data) {
            int n = copyCount < m_size ? copyCount : m_size;
            while (n != 0) {
                --n;
                pNew[n] = m_data[n];
            }
            Free_00556360(m_data, g_heap_00556360);
        }
        m_data = pNew;
        m_size = newSize;
    } else {
        Free_00556360(m_data, g_heap_00556360);
        m_data = 0;
        m_size = newSize;
    }
}
