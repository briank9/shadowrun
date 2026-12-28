// STATUS: MATCH
// FUNCTION: 0x009d5e00
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees the buffer with the unpacked samples and returns 1.
// NAME: Wwise::SourceADPCM_ReleaseBuffer

extern int g_pool;
int FreeMem(int, void*);
struct Obj {
    char pad[0x5c];
    void* buf;
    int Term(void*);
};
int Obj::Term(void*) {
    if (buf) {
        FreeMem(g_pool, buf);
        buf = 0;
    }
    return 1;
}
