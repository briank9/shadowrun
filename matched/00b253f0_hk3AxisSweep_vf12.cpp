// FUNCTION: 0x00b253f0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIdx; // 0x195b754

struct hkTempMem {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void* alloc(int n);        // 0x14
    virtual void freeLarge(void* p);   // 0x18
    int pad04[7];                      // 0x04..0x1f
    char* m_cur;                       // 0x20
    int m_24;                          // 0x24
    void* m_lastLarge;                 // 0x28
    char* m_end;                       // 0x2c

    void freeBlock(void* p, int size, int tag); // 0xa49ce0
};

struct Elem {
    int pad[5];
    int m_14;
};

struct ElemArr {
    Elem** data;
    int size;
};

struct hk3AxisSweep {
    int pad[0x70 / 4];
    int m_70;

    void __thiscall hk_00b23d00(void* arr, void* p); // 0xb23d00

    void vf12(ElemArr* in, void* p) {
        int n = in->size;
        hkTempMem* mem = (hkTempMem*)TlsGetValue(g_tlsIdx);
        int aligned = (n * 4 + 0x10) & ~0xf;
        char* buf = mem->m_cur;
        char* next = buf + aligned;
        if (next <= mem->m_end) {
            mem->m_cur = next;
        } else {
            buf = (char*)mem->alloc(aligned);
        }
        int* localData = (int*)buf;
        int localSize = 0;
        unsigned int localCap = (unsigned int)n | 0x80000000u;
        char* localBase = buf;

        if (n > 0) {
            for (int i = 0; i < n; i++) {
                localData[localSize++] = in->data[i]->m_14 * 16 + m_70;
            }
        }

        struct LocalArr {
            int* data;
            int size;
            unsigned int cap;
            void* base;
        } local = { localData, localSize, localCap, localBase };

        hk_00b23d00(&local, p);

        hkTempMem* mem2 = (hkTempMem*)TlsGetValue(g_tlsIdx);
        mem2->m_cur = (char*)local.base;
        if (local.base == mem2->m_lastLarge) {
            mem2->freeLarge(local.base);
        }
        if ((int)local.cap >= 0) {
            hkTempMem* mem3 = (hkTempMem*)TlsGetValue(g_tlsIdx);
            mem3->freeBlock(local.data, (local.cap & 0x3fffffffu) * 4, 0x15);
        }
    }
};

void anchor(hk3AxisSweep* s, ElemArr* in, void* p) { s->vf12(in, p); }
