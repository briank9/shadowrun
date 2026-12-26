// STATUS: MATCH
// DOES: [Containers] Copies an array of bytes, with new memory when there is not enough.
// NAME: hkArray_AssignBytes_00b6c800
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_threadMemorySlot;

struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    void* allocateChunk(int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_threadMemorySlot); }
};

template <class T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray& operator=(const hkArray& a);
};

template <class T>
inline void hkArrayCopy(T* dst, const T* src, int n)
{
    for (int i = 0; i < n; ++i) dst[i] = src[i];
}

template <class T>
// FUNCTION: 00b6c800
hkArray<T>& hkArray<T>::operator=(const hkArray<T>& a)
{
    int cap = m_capacityAndFlags & 0x3fffffff;
    if (cap < a.m_size) {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            hkThreadMemory::getInstance().deallocateChunk(m_data, cap, 0x15);
        }
        m_data = (T*)hkThreadMemory::getInstance().allocateChunk(a.m_size, 0x15);
        m_capacityAndFlags = a.m_size | (m_capacityAndFlags & 0x40000000);
    }
    m_size = a.m_size;
    hkArrayCopy(m_data, a.m_data, m_size);
    return *this;
}

template struct hkArray<char>;
