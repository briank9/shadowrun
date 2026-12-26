// STATUS: MATCH
// DOES: [Files] Destroys a hash table and the array in front of it.
// NAME: hkPackfileFixupMap_dtor_00b49170
typedef void* (__stdcall *TlsGetValueFn)(unsigned long);
extern TlsGetValueFn g_fn_0198b184;
extern unsigned long DAT_0195b754;

struct TlsSub {
    void GetCurrentSlot();
};

struct PoolMgr {
    void FreeBlock(void* p, unsigned int size, int tag);
};

struct TlsBuffer {
    void* p;
    char pad_4[4];
    int cnt;
    TlsSub sub;
    void FreeTlsStride8();
};

// FUNCTION: 00b49170
void TlsBuffer::FreeTlsStride8() {
    sub.GetCurrentSlot();
    if ((cnt & 0x80000000) == 0) {
        unsigned int n = (unsigned int)cnt & 0x3fffffff;
        PoolMgr* pool = (PoolMgr*)g_fn_0198b184(DAT_0195b754);
        pool->FreeBlock(p, n * 8, 0x15);
    }
}
