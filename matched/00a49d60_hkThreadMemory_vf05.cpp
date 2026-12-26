// STATUS: MATCH
// FUNCTION: 00a49d60
// FLAGS: /O2 /Gy
// DOES: [Memory] Starts a further block of quick stack memory for the thread when the present one is full, and takes the wanted room from it.
// NAME: hkThreadMemory::onStackOverflow
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tls_0195b754;

struct Mem_00a49d60 {
    void* alloc(int size, int align);
};
struct StackBlock_00a49d60 {
    void* prevCur;
    void* prevBlock;
    void* prevStart;
    void* prevEnd;
};
struct hkThreadMemory_00a49d60 {
    unsigned char pad[0x20];
    void* cur;
    void* block;
    void* start;
    void* end;
    void* vf05(int nbytes);
};
void* hkThreadMemory_00a49d60::vf05(int nbytes) {
    int blockSize = nbytes + 0x400;
    if (blockSize <= 0x1000) {
        blockSize = 0x1000;
    }
    Mem_00a49d60* m = (Mem_00a49d60*)TlsGetValue(g_tls_0195b754);
    StackBlock_00a49d60* b = (StackBlock_00a49d60*)m->alloc(blockSize + 0x10, 0x15);
    b->prevCur = cur;
    b->prevBlock = block;
    b->prevStart = start;
    b->prevEnd = end;
    char* p = (char*)(b + 1);
    cur = p + nbytes;
    start = p;
    end = p + blockSize;
    block = b;
    return p;
}
