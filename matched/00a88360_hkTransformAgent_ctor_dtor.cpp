// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
extern "C" void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIdx;
struct PoolAlloc { void* Alloc(int size, int tag); };
extern void* g_vftable;
struct LocalCtx {
    char pad[0xcc];
    LocalCtx(void* transform);
    void Init(void* transform, const void* shapeMat);
};
struct Shape {
    char pad[0x14];
    void* info;
    char pad2[0x18];
    char mat[1];
};
struct Body {
    Shape* shape;
    void* motion;
    void* transform;
};
struct Info { char pad[0xc]; int type; };
struct AgentInput {
    Info* info;
    void* motion;
    LocalCtx* ctx;
    Body* body;
};
typedef void* (__cdecl* CreateFn)(AgentInput*, Body*, void*, void*);
struct Dispatcher {
    char pad[0x194];
    unsigned char tableA[0x400];
    unsigned char tableB[0x400];
    struct Entry { CreateFn fn; int pad[4]; } entries[1];
};
struct ProcessInput {
    Dispatcher* disp;
    char pad[0xc];
    char useB;
};
struct Agent {
    void* vftable;
    short size;
    short type;
    void* mgr;
    void* child;
    static void* Create(Body* b1, Body* b2, ProcessInput* pi, void* mgr);
};
// FUNCTION: 00a88360
void* Agent::Create(Body* b1, Body* b2, ProcessInput* pi, void* mgr) {
    PoolAlloc* pa = (PoolAlloc*)TlsGetValue(g_tlsIdx);
    Agent* a = (Agent*)pa->Alloc(0x10, 0x1d);
    a->mgr = mgr;
    a->size = 0x10;
    a->type = 1;
    a->vftable = g_vftable;
    Shape* s1 = b1->shape;
    Info* i1 = (Info*)s1->info;
    LocalCtx ctx(b1->transform);
    ctx.Init(b1->transform, s1->mat);
    AgentInput in;
    in.info = i1;
    in.motion = b1->motion;
    in.ctx = &ctx;
    in.body = b1;
    Dispatcher* d = pi->disp;
    unsigned char* tbl = pi->useB ? d->tableB : d->tableA;
    int t2 = ((Info*)b2->shape)->type;
    unsigned char idx = tbl[i1->type * 0x20 + t2];
    a->child = d->entries[idx].fn(&in, b2, pi, mgr);
    return a;
}
