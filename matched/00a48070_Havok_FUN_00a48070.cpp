// FUNCTION: 00a48070
// STATUS: PARTIAL
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct ErrStream {
    char pad[0x10];
    void Init(char* buf, int size);
    ErrStream& operator<<(const char* s);
    ErrStream& operator<<(int v);
    ~ErrStream();
};
struct ErrMgr {
    virtual void v00();
    virtual void v04();
    virtual void Report(int level, unsigned int id, const char* msg, const char* file, int line);
};
extern ErrMgr* g_errMgr_195b8f4;
struct ArrA {
    char pad[0x04];
    short* outMap;     // +0x04
    char pad08[0x08];
    int count;         // +0x10
    char pad14[0x04];
    const char*** items; // +0x18
    int cap;           // +0x1c
};
struct ArrB {
    char pad[0x0c];
    const char*** items; // +0x0c
    int count;           // +0x10
};
struct Out { char pad[0x04]; int p04; int count; };
int __cdecl Havok_FUN_00a48070(ArrA* a, ArrB* b, Out* out, int (__cdecl* cmp)(const char*, const char*)) {
    if (!out->p04 || out->count != a->count) {
        char buf[0x200];
        ErrStream es;
        es.Init(buf, 0x200);
        es << "err1";
        g_errMgr_195b8f4->Report(3, 0x654e3435, buf, "file", 0x14c);
        return 1;
    }
    if (a->cap != a->count) {
        char buf[0x200];
        ErrStream es;
        es.Init(buf, 0x200);
        es << "err2";
        g_errMgr_195b8f4->Report(3, 0x654e3437, buf, "file", 0x153);
        return 1;
    }
    for (int i = 0; i < b->count; ++i) {
        if (!*b->items[i]) {
            char buf[0x200];
            ErrStream es;
            es.Init(buf, 0x200);
            es << "err3" << i;
            g_errMgr_195b8f4->Report(3, 0x654e3437, buf, "file", 0x15d);
            return 1;
        }
    }
    for (int i = 0; i < a->count; ++i) {
        const char* name = *a->items[i];
        bool found = false;
        for (int j = 0; j < b->count; ++j) {
            if (cmp(*b->items[j], name) == 0) {
                a->outMap[i] = (short)j;
                found = true;
            }
        }
        if (!found) {
            char buf[0x200];
            ErrStream es;
            es.Init(buf, 0x200);
            es << "err4" << name;
            g_errMgr_195b8f4->Report(3, 0x654e3438, buf, "file", 0x173);
            return 1;
        }
    }
    return 0;
}
