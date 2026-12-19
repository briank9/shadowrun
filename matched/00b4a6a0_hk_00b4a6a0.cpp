// STATUS: PARTIAL (0.4%)
// FUNCTION: 0x00b4a6a0
// FLAGS: /O2 /Gy

extern "C" void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsSlot;

struct hkStreamWriter {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void write(const void* buf, int n);
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual int tell(); // +0x1c
};

struct SectionInfo {
    char pad00[0x14];
    int m_absDataStart;   // +0x14
    int m_localFixups;    // +0x18
    int m_globalFixups;   // +0x1c
};

struct ArchiveState {
    int pad00;
    SectionInfo* m_sec;    // +0x04
    char pad08[0x14];
    hkStreamWriter* m_wr;  // +0x1c
};

extern void* g_secNames[4];
extern "C" void __cdecl hk_00b49fa0(ArchiveState* st, void* obj, int base);
extern "C" void __cdecl Pool_FreeBlock(void* p, unsigned int size, int cls);

extern "C" void __cdecl hk_00b4a6a0(ArchiveState* st) {
    SectionInfo* sec = st->m_sec;
    int start = st->m_wr->tell();
    sec->m_absDataStart = start;

    for (int i = 0; i < 4; ++i) {
        hk_00b49fa0(st, g_secNames[i], start);
    }

    int pos = st->m_wr->tell();
    unsigned char pad[32];
    for (int i = 0; i < 16; ++i) {
        pad[i] = 0xff;
    }
    if ((pos & 0xf) != 0) {
        st->m_wr->write(pad, 16 - (pos & 0xf));
    }

    int delta = st->m_wr->tell() - sec->m_absDataStart;
    sec->m_localFixups = delta;
    sec->m_globalFixups = delta;
}
