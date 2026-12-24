// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Core] Inserts a number of copies of an entry at an index of the module array.
// FILLER: no-code knob: U(x) is a compiled-away use of x that raises its register priority
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
#define U(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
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

    U(nCount) // FILLER: see the header
    m_nSize += nCount;
    int nEnd = nIndex + nCount;

    memmove(m_aT + nEnd, m_aT + nIndex, (m_nSize - nIndex - nCount) * sizeof(CModuleInfo));

    for (; nIndex < nEnd; nIndex++) { InternalSetAtIndex(nIndex, t); U(this)  } // FILLER: see the header
    return 1;
}
