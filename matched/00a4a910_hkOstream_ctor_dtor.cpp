// STATUS: MATCH
// DOES: [Core] Creates an output stream that writes into the given growing array.
// NAME: hkOstream_ctorArray
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct MemMgr {
    char* allocateChunk(int size, int cls);
};
extern unsigned long g_tlsSlot;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern char g_vt_fca5a0[];
struct Writer {
    char pad[4];
    unsigned short m_memSizeAndFlags;
    Writer* init(void* buf, int flag);
};
struct hkOstream {
    void* vt;
    short s4;
    short m_refCount;
    Writer* m_writer;
    hkOstream(void* buf);
};
// FUNCTION: 00a4a910
hkOstream::hkOstream(void* buf) {
    m_refCount = 1;
    vt = g_vt_fca5a0;
    _ReadWriteBarrier();
    MemMgr* mgr = (MemMgr*)TlsGetValue(g_tlsSlot);
    Writer* w = (Writer*)mgr->allocateChunk(0x14, 0x18);
    w->m_memSizeAndFlags = 0x14;
    m_writer = w->init(buf, 1);
}
