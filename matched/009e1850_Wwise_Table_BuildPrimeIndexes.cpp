// STATUS: MATCH
// TARGET: 0x009e1850
// FUNCTION: 009e1850
// COMPILER: 1310
// FLAGS: /O2 /Oi /Gy
// DOES: [Audio] Gets the memory for a delay with five taps and gives every tap a length that is a prime number, so that the echoes do not fall together.
// NAME: Wwise::Table_BuildPrimeIndexes

extern "C" {
    void* __cdecl memset(void* dst, int val, unsigned int count);
    int __cdecl Util_NextPrimeAtLeast(int n); // 0x9e1220
}
#pragma intrinsic(memset)

extern float g_primeFactors[5]; // 0x0110c81c

struct Allocator {
    virtual void* Alloc(unsigned int size) = 0;
};

struct PrimeTable {
    unsigned int* m_pLane[5];   // 0x00
    unsigned int m_uTotal;      // 0x14
    unsigned int* m_pBuf;       // 0x18
    unsigned int* m_pEnd;       // 0x1c
    int m_iDiff[5];             // 0x20
    int m_iCur;                 // 0x34
    int m_iReady;               // 0x38

    int BuildPrimeIndexes(Allocator* alloc, unsigned int count);
};

int PrimeTable::BuildPrimeIndexes(Allocator* alloc, unsigned int count) {
    unsigned int p[6];
    p[0] = 0;
    float fCount = (float)count;
    for (unsigned int i = 1; i < 6; ++i) p[i] = Util_NextPrimeAtLeast((int)(fCount * g_primeFactors[i - 1]));
    m_uTotal = p[5];
    m_pBuf = (unsigned int*)alloc->Alloc(m_uTotal * 4);
    if (m_pBuf == 0) return 2;
    m_pEnd = m_pBuf + m_uTotal;
    memset(m_pBuf, 0, m_uTotal * 4);
    m_pLane[0] = m_pBuf;
    { for (unsigned int i = 1; i < 5; ++i) m_pLane[i] = m_pEnd - p[i]; }
    { for (unsigned int i = 1; i < 6; ++i) m_iDiff[i - 1] = p[i] - p[i - 1]; }
    m_iReady = 1; m_iCur = m_iDiff[0];
    return 1;
}
