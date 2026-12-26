// STATUS: MATCH
// TARGET: 0x009a9010
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 0x009a9010
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Plays the next sound of a container with the stored state: fades, movement path, list of open containers and history; then gives this state back.
// NAME: Wwise::Obj_SubmitRequest

struct KeyPair {
    unsigned int id;
    unsigned int type;
};

struct Vec4 {
    unsigned int a, b, c, d;
};

struct RefItem {
    void AddRef();  // 0x9a9980
    void Release(); // 0x9a9b10
};

struct TargetObj {
    virtual void v00();
    virtual void v04();
    virtual void Release(); // 0x08
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual int Submit(
        unsigned int a0, KeyPair* kp, void* ctx, Vec4* v,
        void* p4c, unsigned int f98, unsigned int p10, unsigned char fa1,
        unsigned int f9c); // 0x18
};

struct HashTable {
    TargetObj* FindAndRef(unsigned int id); // 0x98ca80
};

struct GlobalHash {
    unsigned char pad00[4];
    HashTable table; // 0x04
};

struct GlobalMgr {
    void IncRef(void* p);  // 0x99f3b0
    void DecRef(void* p);  // 0x99f9d0
};

struct GlobalPool {
    void DecRef(void* p);  // 0x99f0e0
};

struct SeqPlayer {
    void TryStartSequence(KeyPair* kp); // 0x9bd6f0
};

extern GlobalHash* g_hash; // 0x195ae2c
extern GlobalMgr* g_mgr;   // 0x195ae40
extern GlobalPool* g_pool; // 0x195ae44

struct ReqCtx {
    void* p00;
    void* p04;
    void** pp40;
    unsigned char flag0;
    unsigned char flag1;
    unsigned char pad[2];
    RefItem* ref;
    unsigned int fa8;
    unsigned int extra[3]; // 0x24 total bytes (9 dwords)
    ReqCtx() : p00(0) {}
    ReqCtx(void* a, void* b, void** c, unsigned int d) { ref = 0; p00 = a; p04 = b; pp40 = c; fa8 = d; }
};

struct ReqArg {
    unsigned char pad00[0x10];
    unsigned int f10; // 0x10
    unsigned char pad14[4];
    Vec4 v18;         // 0x18
    unsigned int f28; // 0x28
    unsigned char pad2c[8];
    unsigned int f34; // 0x34

    unsigned int QuerySubobjectId(); // 0x98fcc0
};

void Event_AllocQueueAndSignal(unsigned int a0, unsigned int a1, Vec4 v, unsigned int code, ReqCtx ctx, unsigned int id, unsigned int zero); // 0x98e850
void Cmd_QueueAndSignal(unsigned int err); // 0x98e790

struct RequestObj {
    unsigned char pad00[0x10];
    unsigned int id;     // 0x10
    unsigned char pad14[0x20];
    void* p34;           // 0x34
    void* p38;           // 0x38
    unsigned char f3c;   // 0x3c
    unsigned char pad3d[3];
    void* p40;           // 0x40
    unsigned int f44;    // 0x44
    RefItem* ref48;      // 0x48
    unsigned int f4c[0x11]; // 0x4c..0x8f
    SeqPlayer* f90;      // 0x90
    unsigned int f94;    // 0x94
    unsigned int f98;    // 0x98
    unsigned int f9c;    // 0x9c
    unsigned char fa0;   // 0xa0
    unsigned char fa1;   // 0xa1
    unsigned char pad_a2[6];
    unsigned int fa8;    // 0xa8

    int Obj_SubmitRequest(ReqArg* arg);
};

int RequestObj::Obj_SubmitRequest(ReqArg* arg) {
    if (f90 != 0) {
        KeyPair kp;
        kp.id = f94;
        kp.type = 4;
        f90->TryStartSequence(&kp);
    }
    int res = 0xf;
    TargetObj* target = g_hash->table.FindAndRef(id);
    if (target != 0) {
        void** pp = &p40;
        ReqCtx ctx(p34, p38, pp, fa8);
        if (ctx.p00 != 0) {
            g_mgr->IncRef(ctx.p00);
        }
        if (ctx.p04 != 0) {
            g_mgr->IncRef(ctx.p04);
        }
        ctx.flag0 = f3c & 1;
        ctx.flag1 = (f3c >> 1) & 1;
        RefItem* r = ref48;
        if (r != 0) {
            r->AddRef();
        }
        if (ctx.ref != 0) {
            ctx.ref->Release();
        }
        ctx.ref = r;
        KeyPair kp;
        kp.id = f94;
        kp.type = 4;
        res = target->Submit(J_(arg->f34), &kp, &ctx, &arg->v18, f4c, f98, arg->f10, fa1, f9c);
        if (ref48 != 0) {
            ref48->Release();
        }
        ref48 = 0;
        if (g_mgr != 0 && ctx.p00 != 0) {
            g_mgr->DecRef(ctx.p00);
            ctx.p00 = 0;
        }
        if (*pp != 0) {
            g_pool->DecRef(*pp);
            *pp = 0;
            f44 = 0xffffffff;
        }
        target->Release();
        if (ctx.ref != 0) {
            ctx.ref->Release();
        }
    } else {
        Event_AllocQueueAndSignal(arg->f28, arg->QuerySubobjectId(), arg->v18, 0x13, ReqCtx(), id, 0);
        Cmd_QueueAndSignal(0x3eb);
    }
    return res;
}
