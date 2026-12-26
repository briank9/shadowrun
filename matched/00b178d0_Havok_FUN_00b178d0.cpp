// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Takes the last agent off a track; an empty block is given back.
// NAME: hkAgentNnTrack_PopLast

struct hkMem {
    void Dealloc(void* p, int size, int tag);
};

extern unsigned int g_tlsIdx;
extern "C" __declspec(dllimport) hkMem* __stdcall TlsGetValue(unsigned int idx);

struct hkArrayBase {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;
    void* m_inline;

    void reduce() {
        int cap = m_capacityAndFlags;
        if ((cap & 0x80000000) == 0) {
            int n = m_size + 4;
            if (n < 1 || (n * 2) < (cap & 0x3fffffff)) {
                extern void __cdecl hkArrayUtil_reduce(hkArrayBase* arr, int elemSize, void* inlineBuf, int numInline);
                hkArrayUtil_reduce(this, 4, &m_inline, 1);
            }
        }
    }
};

struct hkFreeList {
    int m_cur;
    hkArrayBase m_blocks;
};

// FUNCTION: 00b178d0
__declspec(noinline) static void PopBlock(hkFreeList* self) {
    self->m_cur -= 0x80;
    if (self->m_cur == 0) {
        void* p = self->m_blocks.m_data[self->m_blocks.m_size - 1];
        *(volatile int*)&self->m_blocks.m_size -= 1;
        hkMem* m = TlsGetValue(g_tlsIdx);
        m->Dealloc(p, 0x200, 0x25);
        self->m_cur = 0x200;
    }
    self->m_blocks.reduce();
}

void dummy_caller(hkFreeList* f) {
    PopBlock(f);
}
