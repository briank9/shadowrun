// STATUS: MATCH
// FUNCTION: 0x009d34b0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees the buffer of the step, clears a field and returns 1.
// NAME: Wwise::ConvertNode_Term

extern int g_pool;
int FreeMem(int, void*);
struct Sub {
    void Cleanup();
};
struct Obj {
    char pad1[0xc];
    Sub sub;
    char pad2[0x18 - 0xd];
    void* buf;
    void Term();
};
void Obj::Term() {
    if (buf) {
        FreeMem(g_pool, buf);
        buf = 0;
    }
    sub.Cleanup();
}
