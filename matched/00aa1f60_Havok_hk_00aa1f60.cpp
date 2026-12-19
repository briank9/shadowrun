// FUNCTION: 0x00aa1f60
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIdx; // 0x195b754

struct hkTempMem {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void* alloc(int n);      // 0x14
    virtual void freeLarge(void* p); // 0x18
    int pad04[7];                    // 0x04..0x1f
    char* m_cur;                     // 0x20
    int m_24;                        // 0x24
    void* m_lastLarge;               // 0x28
    char* m_end;                     // 0x2c
};

void hk_00aa1f60(float* src, float* dst, int n) {
    hkTempMem* mem = (hkTempMem*)TlsGetValue(g_tlsIdx);
    int aligned = (n * 4 + 0x10) & ~0xf;
    char* buf = mem->m_cur;
    char* next = buf + aligned;
    if (next <= mem->m_end) {
        mem->m_cur = next;
    } else {
        buf = (char*)mem->alloc(aligned);
    }
    float* tmp = (float*)buf;
    for (int i = 0; i < n; i++) {
        tmp[i] = src[i];
    }
    int half = n / 2;
    for (int i = 0; i < half; i++) {
        dst[i * 2] = tmp[i];
        dst[i * 2 + 1] = tmp[i + half];
    }
    hkTempMem* mem2 = (hkTempMem*)TlsGetValue(g_tlsIdx);
    mem2->m_cur = buf;
    if (buf == mem2->m_lastLarge) {
        mem2->freeLarge(buf);
    }
}
