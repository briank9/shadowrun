// STATUS: PARTIAL 8.7% (improved from 0.5% placeholder; Havok timer macros, stream/GSK dispatch, index stack alloc)
// FUNCTION: 00a858a0
// FLAGS: /O2 /Ob1 /Gy /GS-
#include <math.h>
#include <string.h>
#include <intrin.h>

extern "C" void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_timerTls;
extern unsigned long g_memTls;

struct TimerBuf {
    int pad0;
    unsigned int* cur;
    int pad8;
    unsigned int* end;
};

struct MemVtbl {
    void* fn[5];
    void* (__thiscall *stackAlloc)(void* self, int size);
    void (__thiscall *stackFree)(void* self, void* ptr);
};

struct ThreadMem {
    MemVtbl* vtbl;
    int pad[7];
    char* cur;
    int pad24;
    char* lastAlloc;
    char* end;
};

struct hkVec4 { float x, y, z, w; };

struct BodyShape {
    char pad0[0x14];
    char shapeData[0x34];
    int numSubShapes;
};

struct BodyState {
    char pad0[0x40];
    hkVec4 comOld;
    hkVec4 comNew;
    char pad60[0x3c];
    float angFactor;
    float maxRadius;
};

struct CdBody {
    BodyShape* shape;
    int shapeKey;
    BodyState* motion;
    CdBody* parent;
    char pad10[0x10];
    float radius;
};

struct ProcessInput {
    char pad0[0x4];
    float sepDist;
    char pad8[0x20];
    float deltaTime;
};

struct ProcessOutput {
    unsigned int id;
    unsigned int mgr;
    char pad8[0x3008];
    char cacheObj[0x50];
    void* extraCache;
};

struct SubAgentMgr {
    void* vtbl;
    unsigned short s4;
    unsigned short s6;
    unsigned int u8;
    void* prev;
    unsigned char flag;
};

extern void* g_mapPointsVtbl;

struct XformBuf { void FUN_00b3d020(BodyState* a, BodyState* b); };

struct ConvexListAgent {
    char pad0[0x8];
    void* contactMgr;
    hkVec4 sepAxis;
    hkVec4 closestPt;
    void* streamPtr;
    int streamCap;
    unsigned int streamFlags;
    float streamDist;
    char pad40[0x40];
    unsigned int unk80;
    unsigned char useGsk;
    unsigned char dirty;
    short countdown;

    void __thiscall hk_00a86380(void* cache);
    void __thiscall hk_00a869f0(CdBody* a, CdBody* b, ProcessOutput* out, void* mgr);
    void __thiscall hk_00a82bd0(CdBody* a, CdBody* b, ProcessInput* in, ProcessOutput* out);
    void __thiscall vf05(CdBody* bodyA, CdBody* bodyB, ProcessInput* input, ProcessOutput* output);
};

extern "C" int __cdecl Physics_ProjectPointAlongEdge(void* ctx, hkVec4* a, hkVec4* b, hkVec4* c);
extern "C" void __cdecl hk_00af7690(void* stream, unsigned int u80, void* mgr, unsigned int outMgr);
extern "C" void __cdecl Slots_ReleaseAllEntries(void* stream, void* mgr, unsigned int outMgr);
extern "C" void __cdecl Mem_AllocTlsSlot(void* stream);
extern "C" void __cdecl FUN_00af7e00(void* stream, int zero, void* ctx, void* shapeData, int* indices, int count, ProcessOutput* out);

void __thiscall ConvexListAgent::vf05(CdBody* bodyA, CdBody* bodyB, ProcessInput* input, ProcessOutput* output) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_timerTls);
    if (tb->cur < tb->end) {
        tb->cur[0] = (unsigned int)"LtCvxLst";
        tb->cur[3] = (unsigned int)"StTim";
        volatile unsigned int t = (unsigned int)__rdtsc();
        tb->cur[1] = t;
        tb->cur += 4;
    }

    BodyState* mA = bodyA->motion;
    BodyState* mB = bodyB->motion;
    hkVec4 dA = { mA->comOld.x - mA->comNew.x, mA->comOld.y - mA->comNew.y, mA->comOld.z - mA->comNew.z, 0.0f };
    hkVec4 dB = { mB->comNew.x - mB->comOld.x, mB->comNew.y - mB->comOld.y, mB->comNew.z - mB->comOld.z, 0.0f };
    float sA = input->deltaTime * mA->comNew.w;
    float sB = input->deltaTime * mB->comNew.w;

    hkVec4 relDisp = {
        sA * dA.x + sB * dB.x,
        sA * dA.y + sB * dB.y,
        sA * dA.z + sB * dB.z,
        sB * mB->angFactor * mB->maxRadius + sA * mA->angFactor * mA->maxRadius
    };

    char localOutBuf[0x1070];
    *(unsigned int*)localOutBuf = output->id;
    *(float*)(localOutBuf + 0x1030) = 3.402823e+38f;
    hk_00a86380(output->cacheObj);
    if (output->extraCache) memcpy(localOutBuf + 4, output->extraCache, 0x1008);

    for (;;) {
        if (!useGsk) {
            tb = (TimerBuf*)TlsGetValue(g_timerTls);
            if (tb->cur < tb->end) {
                tb->cur[0] = (unsigned int)"StStream";
                volatile unsigned int t = (unsigned int)__rdtsc();
                tb->cur[1] = t;
                tb->cur += 3;
            }
            if (--countdown >= 0) {
            do_stream:
                streamDist -= sqrtf(relDisp.x * relDisp.x + relDisp.y * relDisp.y + relDisp.z * relDisp.z);
                struct StreamCtx {
                    CdBody* a;
                    CdBody* b;
                    ProcessInput* in;
                    void* mgr;
                    char pad[0x50];
                    hkVec4 disp;
                } ctx;
                ctx.a = bodyA;
                ctx.b = bodyB;
                ctx.in = input;
                ctx.mgr = contactMgr;
                ctx.disp = relDisp;
                ((XformBuf*)ctx.pad)->FUN_00b3d020(bodyA->motion, bodyB->motion);

                BodyShape* sh = bodyB->shape;
                int n = sh->numSubShapes;
                ThreadMem* mem = (ThreadMem*)TlsGetValue(g_memTls);
                int bytes = (n * 4 + 0x14) & ~0xf;
                int* idx = (int*)mem->cur;
                if ((char*)idx + bytes <= mem->end) mem->cur = (char*)idx + bytes;
                else idx = (int*)mem->vtbl->stackAlloc(mem, bytes);

                for (int i = 0; i < n; ++i) idx[i] = i;
                idx[n] = -1;

                FUN_00af7e00(&streamPtr, 0, &ctx, sh->shapeData, idx, n, output);

                mem = (ThreadMem*)TlsGetValue(g_memTls);
                mem->cur = (char*)idx;
                if ((char*)idx == mem->lastAlloc) mem->vtbl->stackFree(mem, idx);
                break;
            }

            countdown = 25;
            char xformBuf[0x40];
            ((XformBuf*)xformBuf)->FUN_00b3d020(bodyA->motion, bodyB->motion);
            struct EdgeCtx {
                void* xform;
                BodyState* mA;
                BodyShape* sA;
                BodyShape* sB;
                float sep;
            } ectx = { xformBuf, bodyA->motion, bodyA->shape, bodyB->shape, input->sepDist };
            hkVec4 dummy;
            if (!Physics_ProjectPointAlongEdge(&ectx, &sepAxis, &closestPt, &dummy)) {
                streamDist = -closestPt.w;
                goto do_stream;
            }

            hk_00af7690(&streamPtr, unk80, contactMgr, output->mgr);
            streamPtr = 0;
            useGsk = 1;
            hk_00a869f0(bodyA, bodyB, output, contactMgr);
        }

        if (input->sepDist < closestPt.w) {
            closestPt.w -= (closestPt.x * relDisp.x + closestPt.y * relDisp.y + closestPt.z * relDisp.z + relDisp.w);
            if (input->sepDist < closestPt.w) {
                if (((char*)&streamPtr)[2] != 0) Slots_ReleaseAllEntries(&streamPtr, contactMgr, output->mgr);
                break;
            }
        }

        tb = (TimerBuf*)TlsGetValue(g_timerTls);
        if (tb->cur < tb->end) {
            tb->cur[0] = (unsigned int)"StGsk";
            volatile unsigned int t = (unsigned int)__rdtsc();
            tb->cur[1] = t;
            tb->cur += 3;
        }
        SubAgentMgr mgr;
        mgr.vtbl = &g_mapPointsVtbl;
        mgr.s4 = 1;
        mgr.s6 = 2;
        mgr.prev = contactMgr;
        mgr.flag = 0;
        contactMgr = &mgr;
        hk_00a82bd0(bodyA, bodyB, input, output);
        contactMgr = mgr.prev;

        if (!mgr.flag) {
            if (((char*)&streamPtr)[2] == 0 || dirty) break;
            CdBody* bRoot = bodyB;
            while (bRoot->parent) bRoot = bRoot->parent;
            CdBody* aRoot = bodyA;
            while (aRoot->parent) aRoot = aRoot->parent;
            float r = (aRoot->radius < bRoot->radius) ? aRoot->radius : bRoot->radius;
            if (-(r + r) <= closestPt.w) break;
        }

        hk_00a869f0(bodyA, bodyB, output, mgr.prev);
        Slots_ReleaseAllEntries(&streamPtr, contactMgr, output->mgr);
        useGsk = 0;
        streamPtr = 0;
        streamCap = 0;
        streamFlags = 0x80000000u;
        Mem_AllocTlsSlot(&streamPtr);
        streamDist = 0.0f;
        countdown = 25;
    }

    dirty = 1;
    tb = (TimerBuf*)TlsGetValue(g_timerTls);
    if (tb->cur < tb->end) {
        tb->cur[0] = (unsigned int)"";
        volatile unsigned int t = (unsigned int)__rdtsc();
        tb->cur[1] = t;
        tb->cur += 3;
    }
}
