// FUNCTION: 00ada320
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(long volatile* Addend, long Value);

struct MonitorBuf {
    char pad0[4];
    unsigned int* cur;
    char pad8[4];
    unsigned int* end;
};
extern unsigned long g_tlsMonitor; // 0x195b8f8
extern unsigned long g_tlsMem;     // 0x195b754

struct MemThread {
    char pad0[0x34];
    int limit;
    char pad38[0x20];
    void* free4;
    int cnt4;
    char pad60[0x50];
    void* freeF;
    int cntF;
    void __thiscall Flush(int pool, int arg);
};

struct HkAlloc {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void Free(void* p, int size, int tag);
};
extern HkAlloc* g_hkAlloc; // 0x195b8e4

struct Node { Node* next; };

struct Island {
    char pad0[8];
    int flag8;
    long ref;
    void* buf10;
    int pad14;
    int size18;
    char pad1c[0x40];
    Node* list5c;
    char pad60[0xc];
    Node* list6c;
    void __thiscall Destroy(int flags);
};

struct Body {
    char pad0[0x27];
    unsigned char b27;
    unsigned char b28;
    char pad29[0x23];
    int f4c;
    int f50;
    char pad54[8];
    int f5c;
    int f60;
    int f64;
};

struct Task {
    unsigned short kind;
    char pad2[2];
    Body* body;
    Island* island;
    char padc[4];
    int f10, f14, f18, f1c, f20, f24;
    void* f28;
    char pad2c[4];
    int f30, f34, f38, f3c;
};

struct Ctx {
    char* world;
    void* mgr;
    void* param8;
};

extern "C" void __cdecl hk_acda50(char* world, Body* body);
struct Mgr { void hk_b1b430(int f4c, int f50, char* world, void* opt); };
extern "C" void* __cdecl hk_add190(int count);
struct Dispatcher {
    void hk_bda0e0(int a, int b, void* p, Task* task, int e);
    void hk_bd9cb0(void* p, Task* t1, Task* t2, Ctx* ctx, int e);
};

static const char kStr1[] = "0xfe9f10";
static const char kStr2[] = "0xf2f250";

void __cdecl Havok_FUN_00ada320(Ctx* ctx, Task* task) {
    Body* body = task->body;
    MonitorBuf* mb = (MonitorBuf*)TlsGetValue(g_tlsMonitor);
    if (mb->cur < mb->end) {
        mb->cur[0] = (unsigned int)kStr1;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        mb->cur[1] = t;
        mb->cur += 3;
    }
    if (task->island->flag8 != 0 && ctx->world[0xcd] != 0 &&
        (body->b28 & 0xc) != 0 && (body->b27 & 0xc) == 0) {
        hk_acda50(ctx->world, body);
    }
    void* opt = task->island ? ((char*)task->island + 0x14) : 0;
    ((Mgr*)ctx->mgr)->hk_b1b430(body->f4c, body->f50, ctx->world, opt);
    Island* isl = task->island;
    if (InterlockedExchangeAdd(&isl->ref, -1) == 1) {
        while (isl->list5c) {
            Node* n = isl->list5c;
            isl->list5c = n->next;
            MemThread* mt = (MemThread*)TlsGetValue(g_tlsMem);
            if (mt->cntF >= mt->limit) mt->Flush(0xf, 0);
            n->next = (Node*)mt->freeF;
            mt->cntF++;
            mt->freeF = n;
        }
        while (isl->list6c) {
            Node* n = isl->list6c;
            isl->list6c = n->next;
            MemThread* mt = (MemThread*)TlsGetValue(g_tlsMem);
            if (mt->cnt4 >= mt->limit) mt->Flush(4, 0);
            n->next = (Node*)mt->free4;
            mt->cnt4++;
            mt->free4 = n;
        }
        if (isl->buf10) {
            g_hkAlloc->Free(isl->buf10, isl->size18, 0x2a);
            isl->buf10 = 0;
        }
        isl->Destroy(1);
    }
    int c = body->f64;
    if (c > 0) {
        int* q = (int*)(ctx->world + 0x190);
        task->kind = 0xd;
        task->f10 = 0;
        task->f14 = 0;
        task->f1c = body->f60;
        task->f18 = c;
        task->f30 = q[0];
        task->f34 = q[1];
        task->f38 = q[2];
        task->f3c = q[3];
        task->f28 = 0;
        task->f20 = body->f5c;
        if (c > 16) {
            int nblocks = ((c - 1) / 16) + 1;
            task->f28 = hk_add190(nblocks);
            task->f24 = nblocks;
        }
        mb = (MonitorBuf*)TlsGetValue(g_tlsMonitor);
        if (mb->cur < mb->end) {
            mb->cur[0] = (unsigned int)kStr2;
            _ReadWriteBarrier();
            volatile unsigned int t = (unsigned int)__rdtsc();
            mb->cur[1] = t;
            mb->cur += 3;
        }
        ((Dispatcher*)task)->hk_bda0e0(0, 1, ctx->param8, task, 0);
        return;
    }
    mb = (MonitorBuf*)TlsGetValue(g_tlsMonitor);
    if (mb->cur < mb->end) {
        mb->cur[0] = (unsigned int)kStr2;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        mb->cur[1] = t;
        mb->cur += 3;
    }
    ((Dispatcher*)task)->hk_bd9cb0(ctx->param8, task, task, ctx, 0);
}
