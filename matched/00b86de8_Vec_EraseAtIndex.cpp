// STATUS: MATCH twin of 00b835f9
// FUNCTION: 00b86de8
// FLAGS: /O1 /Gy /EHsc /MD
// DOES: [Files] Removes the transport with a given number from the list and makes the lists smaller.
// NAME: XuiTransports_RemoveAt

extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned int n);
extern "C" void* __stdcall ReallocB83(void* ptr, unsigned int size);

struct Elem12 {
    int a, b, c;
    void release();
};

struct VecB83 {
    Elem12* m_elems;
    int* m_ids;
    int m_count;
    int m_cap;

    int removeAtIndex(int idx);
};

int VecB83::removeAtIndex(int idx)
{
    if (idx < 0 || idx >= m_count) {
        return 0;
    }
    m_elems[idx].release();
    if (idx != m_count - 1) {
        memmove(&m_elems[idx], &m_elems[idx + 1], (m_count - idx) * sizeof(Elem12) - sizeof(Elem12));
        memmove(&m_ids[idx], &m_ids[idx + 1], (m_count - idx) * sizeof(int) - sizeof(int));
    }
    Elem12* newElems = (Elem12*)ReallocB83(m_elems, (m_count - 1) * sizeof(Elem12));
    if (newElems != 0 || m_count == 1) {
        m_elems = newElems;
    }
    int* newIds = (int*)ReallocB83(m_ids, (m_count - 1) * sizeof(int));
    if (newIds != 0 || m_count == 1) {
        m_ids = newIds;
    }
    m_count--;
    m_cap = m_count;
    return 1;
}
