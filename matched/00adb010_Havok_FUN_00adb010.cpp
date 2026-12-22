extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// STATUS: 11.7% - timer read placed after a barrier as in the matched monitor-stream siblings; unneeded memory barrier removed; PARTIAL (9.9%)
// FLAGS: /O2 /Gy /EHs-c- /MT
#include <intrin.h>
typedef unsigned long DWORD;
typedef void* LPVOID;
extern "C" __declspec(dllimport) LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsMem_0195b754;
extern DWORD g_tlsMon_0195b8f8;
extern "C" char g_tagBegin_00fe9a14[];
extern "C" char g_tagCol_00fe9f8c[];
extern "C" char g_tagEnd_00fc9640[];

struct hkMemMgr_ad {
    void FreeBlock(void* p, int nbytes, int cls); // 0xa49ce0
};

struct hkMonStream {
    int pad0;
    char* cur;  // +0x04
    int pad8;
    char* end;  // +0x0c
};

struct hkShape_ad {
    unsigned short type; // +0x00
    char pad02[0x12];
    hkShape_ad* child;   // +0x14
};

struct hkBody_ad {
    char pad0[0x18];
    int motion; // +0x18
};

struct hkAgent_ad {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void Cleanup(void* info); // +0x24
};

struct hkPair_ad {
    hkAgent_ad* agent;  // +0x0c
    hkBody_ad* bodyA;   // +0x14
    hkBody_ad* bodyB;   // +0x18
    int userData;       // +0x1c
};

struct hkEntry_ad {
    hkPair_ad* pair;    // +0x00
    struct Entity* a;   // +0x04
    struct Entity* b;   // +0x08
    hkShape_ad* shape;  // +0x0c
    char pad10[2];
    unsigned char flags;// +0x12
    char pad13[9];
    int val1c;          // +0x1c
};

struct Entity {
    char pad0[0x64];
    int off64; // +0x64
};

struct Island_ad {
    char pad0[0x20];
    int baseOff;       // +0x20
    char pad24[0x40];
    hkEntry_ad** data; // +0x64
    int size;          // +0x68
};

struct Ctx_ad {
    char pad0[0x08];
    Island_ad* island; // +0x08
};

struct Info_ad {
    char pad0[0x80];
    int a30; // +0x80 (base+0x50 + 0x30)
    int a34; // +0x84
    int a38; // +0x88
    int a3c; // +0x8c
    int a40;
    int a44;
    void* a48; // +0x98
    int a4c;   // +0x9c
};

extern "C" void __cdecl ProcessShape_ade4b0(hkAgent_ad* a, Info_ad* info, hkShape_ad* s); // 0xade4b0
extern "C" void __cdecl FinishJob_bd9cb0(int a, int b, int c, int d, int e); // 0xbd9cb0

// FUNCTION: 00adb010
void __cdecl Havok_FUN_00adb010(Info_ad* base, Ctx_ad* ctx, int j1, int j2, int j3) {
    Island_ad* isl = ctx->island;
    if (isl->size > 0) {
        hkMonStream* ms = (hkMonStream*)TlsGetValue(g_tlsMon_0195b8f8);
        if (ms->cur < ms->end) {
            *(void**)ms->cur = g_tagBegin_00fe9a14;
            *(void**)(ms->cur + 12) = g_tagCol_00fe9f8c;
            _ReadWriteBarrier();
            unsigned int t = (unsigned int)__rdtsc();
            *(unsigned int*)(ms->cur + 4) = t;
            ms->cur += 16;
        }
        for (int i = 0; i < isl->size; ++i) {
            hkEntry_ad* e = isl->data[i];
            base->a48 = e->pair;
            base->a4c = e->val1c;
            base->a30 = e->a->off64 + isl->baseOff;
            base->a34 = e->b->off64 + isl->baseOff;
            base->a38 = e->pair->bodyA->motion;
            base->a3c = e->pair->bodyB->motion;
            if (e->flags & 1) {
                hkShape_ad* s = e->shape;
                while (s->type >= 0x17) {
                    s = s->child;
                }
                ProcessShape_ade4b0(e->pair->agent, base, s);
            }
            if (e->flags & 4) {
                e->pair->agent->Cleanup(base);
            }
        }
        int n = isl->size;
        hkEntry_ad** p = isl->data;
        hkMemMgr_ad* mgr = (hkMemMgr_ad*)TlsGetValue(g_tlsMem_0195b754);
        mgr->FreeBlock(p, n * 4, 3);
        isl->data = 0;
        isl->size = 0;
        hkMonStream* ms2 = (hkMonStream*)TlsGetValue(g_tlsMon_0195b8f8);
        if (ms2->cur < ms2->end) {
            *(void**)ms2->cur = g_tagEnd_00fc9640;
            _ReadWriteBarrier();
            unsigned int t = (unsigned int)__rdtsc();
            *(unsigned int*)(ms2->cur + 4) = t;
            ms2->cur += 12;
        }
    }
    FinishJob_bd9cb0(0, j2, j2, 0, j3);
}
