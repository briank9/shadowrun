// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gets the memory for a delay line of the given length and fills it with zeros; returns 1, or 2 without memory.
// NAME: DelayLine_Init_009e17f0
extern "C" void* __cdecl memset(void* dst, int val, unsigned int n);
#pragma intrinsic(memset)

struct Allocator {
    virtual void* Alloc(unsigned int size);
};

struct Array {
    unsigned int m_count;
    int* m_pItems;
    int* m_pCur;
    int* m_pEnd;
    int Init(Allocator* pAlloc, unsigned int count);
};

// FUNCTION: 009e17f0
int Array::Init(Allocator* pAlloc, unsigned int count) {
    if (count <= 1) count = 1;
    m_count = count;
    m_pItems = (int*)pAlloc->Alloc(count * 4);
    if (!m_pItems) return 2;
    m_pEnd = m_pItems + m_count;
    m_pCur = m_pItems;
    memset(m_pItems, 0, m_count * 4);
    return 1;
}
