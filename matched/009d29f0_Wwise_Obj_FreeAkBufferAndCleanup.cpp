// STATUS: MATCH
// FUNCTION: 0x009d29f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees the buffer of the pitch step and ends its converter.
// NAME: Wwise::PitchNode_Term

extern int g_pool;
int FreeMem(int, void*);
struct Sub {
    void Cleanup();
};
struct Obj {
    char pad1[0xc];
    Sub sub;
    char pad2[0x48 - 0xd];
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
