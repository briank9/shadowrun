// STATUS: MATCH
// FUNCTION: 0x009d5bf0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Ends the source with its virtual function 8, then frees its buffer.
// NAME: Wwise::SourceBank_Term

extern int g_pool;
int FreeMem(int pool, void* p);
struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    char pad[0x58];
    void* buf;
    void Term();
};
void Obj::Term() {
    v8();
    if (buf) {
        FreeMem(g_pool, buf);
        buf = 0;
    }
}
