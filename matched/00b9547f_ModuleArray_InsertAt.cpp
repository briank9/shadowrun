// STATUS: 85.7% ebx/edi swapped (original: nIndex in ebx, nCount in edi); 20 source/flag variants did not flip it
// FLAGS: /O1 /Oy- /Gy
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);

struct CModuleInfo { int a, b, c; };
void* __stdcall Wrap_Realloc(void* p, unsigned int n);

struct ModuleArray {
    CModuleInfo* m_aT;
    int m_nSize;
    int m_nAllocSize;
    void InternalSetAtIndex(int nIndex, const CModuleInfo& t);
    int InsertAt(const CModuleInfo& t, int nIndex, int nCount);
};

// FUNCTION: 00b9547f
int ModuleArray::InsertAt(const CModuleInfo& t, int nIndex, int nCount)
{
    if (nIndex == -1)
        nIndex = m_nSize;
    int nNewSize = m_nSize + nCount;
    if (nNewSize > m_nAllocSize) {
        int nNewAlloc = nNewSize * 2;
        CModuleInfo* p = (CModuleInfo*)Wrap_Realloc(m_aT, nNewAlloc * sizeof(CModuleInfo));
        if (p == 0)
            return 0;
        m_nAllocSize = nNewAlloc;
        m_aT = p;
    }
    m_nSize += nCount;
    int nEnd = nIndex + nCount;
    memmove(m_aT + nEnd, m_aT + nIndex, (m_nSize - nIndex - nCount) * sizeof(CModuleInfo));
    for (; nIndex < nEnd; nIndex++)
        InternalSetAtIndex(nIndex, t);
    return 1;
}
