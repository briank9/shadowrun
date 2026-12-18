// FUNCTION: 00b178d0
// FLAGS: /O2 /Gy

struct hkMem {
    void Dealloc(void* p, int size, int tag);
};

extern unsigned int g_tlsIdx;
extern hkMem* __stdcall TlsGetValueFn(unsigned int idx);

struct hkArrayBase {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;
    void* m_inline;
};

extern void __cdecl hkArrayUtil_reduce(hkArrayBase* arr, int elemSize, void* inlineBuf, int numInline);

struct hkFreeList {
    int m_cur;
    hkArrayBase m_blocks;

    void PopBlock();
};

void hkFreeList::PopBlock() {
    m_cur -= 0x80;
    if (m_cur == 0) {
        void* p = m_blocks.m_data[m_blocks.m_size - 1];
        m_blocks.m_size -= 1;
        TlsGetValueFn(g_tlsIdx)->Dealloc(p, 0x200, 0x25);
        m_cur = 0x200;
    }
    int cap = m_blocks.m_capacityAndFlags;
    if (cap >= 0) {
        int n = m_blocks.m_size + 4;
        if (n < 1 || (n * 2) < (cap & 0x3fffffff)) {
            hkArrayUtil_reduce(&m_blocks, 4, &m_blocks.m_inline, 1);
        }
    }
}
