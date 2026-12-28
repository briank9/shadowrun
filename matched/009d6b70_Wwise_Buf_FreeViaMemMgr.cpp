// STATUS: MATCH
// FUNCTION: 0x009d6b70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees the buffer with the unpacked samples and returns 1.
// NAME: Wwise::SourceStreamADPCM_ReleaseBuffer

extern int g_pool;
int FreeMem(int, void*);
struct Obj {
    char pad[0x78];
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
