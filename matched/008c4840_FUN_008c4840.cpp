// STATUS: MATCH
// FUNCTION: 008c4840
// COMPILER: 1400
// FLAGS: /O2 /Gy
// DOES: [Core] Copies a whole array of bytes from another array; the old contents are lost.
// NAME: ByteArray_CopyFrom_008c4840

extern void* g_heap;
extern void* g_allocTag;
extern void __stdcall FreeMem(void* p, void* heap);
extern void* __cdecl AllocMem(int size, void* tag);

struct ByteBuf {
    unsigned char* m_pData;
    int m_nSize;

    void CopyFrom(const ByteBuf* other);
};

void ByteBuf::CopyFrom(const ByteBuf* other) {
    int n = other->m_nSize;
    if (n > 0) {
        unsigned char* src = other->m_pData;
        if (n != m_nSize) {
            if (m_pData) {
                FreeMem(m_pData, g_heap);
            }
            m_nSize = n;
            m_pData = (unsigned char*)AllocMem(n, &g_allocTag);
        }
        for (int i = 0; i < m_nSize; ++i) {
            m_pData[i] = src[i];
        }
    } else {
        if (m_pData) {
            FreeMem(m_pData, g_heap);
            m_nSize = 0;
            m_pData = 0;
        }
    }
}
