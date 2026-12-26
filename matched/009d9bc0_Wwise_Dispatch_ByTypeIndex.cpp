// STATUS: MATCH (single Handler lookup before null check)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Checks the priority (0 to 100) and speed and hands the order for a self-filling file stream to the input device with the given number.
// NAME: Wwise::StreamMgr_CreateAuto
struct Handler {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual int Handle(void* p1, void* p2, int p3, int p4);
};
extern Handler** g_begin;
extern Handler** g_end;
struct Param1 {
    char pad[0x18];
    unsigned int idx;
};
struct Param2 {
    float f;
    char pad4[0xc];
    char type;
};

// FUNCTION: 009d9bc0
int __stdcall Dispatch_ByTypeIndex(Param1* p1, Param2* p2, int p3, int p4) {
    if (p2->f < 0.0f || p2->type < 0 || p2->type > 100) {
        return 0x1f;
    }
    Handler* h = 0;
    if (p1->idx < (unsigned int)(g_end - g_begin)) {
        h = g_begin[p1->idx];
    }
    if (!h) {
        return 2;
    }
    return h->Handle(p1, p2, p3, p4);
}
