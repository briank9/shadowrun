extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// TARGET: 0x00adae50
// STATUS: 9.3% - timer read placed after a barrier as in the matched monitor-stream siblings
// FUNCTION: 0x00adae50
// FLAGS: /O2 /Gy
// NAME: Havok_FUN_00adae50

#include <intrin.h>
#pragma intrinsic(__rdtsc)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
static unsigned long g_tlsIdx;

struct TimerBuf {
    int pad00;
    unsigned char* cur; // 0x04
    int pad08;
    unsigned char* end; // 0x0c
};

struct Elem {
    unsigned short type; // 0x00
};

struct Item {
    Elem* elem;           // 0x00
    unsigned int f04;     // 0x04
    unsigned int f08;     // 0x08
    unsigned int f0c;     // 0x0c
    unsigned int f10;     // 0x10
    unsigned short f14;   // 0x14
    unsigned short f16;   // 0x16
    unsigned short idxA;  // 0x18
    unsigned short idxB;  // 0x1a
};

struct Inner {
    void* f00;        // 0x00
    int pad04;
    unsigned char* base; // 0x08
    int* outPtr;      // 0x0c
    int outLimit;     // 0x10
    int count;        // 0x14
    Item items[1];    // 0x18
};

struct Arg1 {
    int pad00[4];
    Inner* inner;     // 0x10
    int pad14;
    unsigned char flag; // 0x18
};

struct OutCtx {
    unsigned char pad00[0x50];
    unsigned char pad50[0x30];
    void* pA;         // +0x30 (0x80)
    void* pB;         // +0x34 (0x84)
    unsigned int f38; // +0x38 (0x88)
    unsigned int f3c; // +0x3c (0x8c)
    int pad40[2];
    unsigned int f48; // +0x48 (0x98)
    unsigned int f4c; // +0x4c (0x9c)
    unsigned int iA;  // +0x50 (0xa0)
    unsigned int iB;  // +0x54 (0xa4)
    unsigned int f58; // +0x58 (0xa8)
};

extern "C" {
    void hkSolveSpecial(Elem* e, void* ctx, unsigned int flag, int** ppOut); // 0xbf06c0
    void hkSolveGeneral(Elem* e, unsigned int flag, void* ctx, int** ppOut); // 0xbe6010
    void hkFinishStep(int a, Arg1* b, Arg1* c, int d, void* e);              // 0xbd9cb0
}

void Havok_FUN_00adae50(void* baseCtx, void* unused, Arg1* arg, void* lastArg) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsIdx);
    if (tb->cur < tb->end) {
        *(const char**)tb->cur = "TtStep";
        *(const char**)(tb->cur + 12) = "StSolve";
        _ReadWriteBarrier();
        unsigned ts = (unsigned)__rdtsc();
        *(unsigned*)(tb->cur + 4) = ts;
        tb->cur += 16;
    }

    Inner* in = arg->inner;
    int limit = in->outLimit;
    unsigned char* base = in->base;
    int* outPtr = in->outPtr;
    unsigned char* ctx = (unsigned char*)baseCtx + 0x50;
    bool active = (arg->flag != 0 && in->f00 != 0);

    for (int i = 0; i < in->count; ++i) {
        Item* it = &in->items[i];
        *(unsigned*)(ctx + 0x38) = it->f0c;
        *(unsigned*)(ctx + 0x3c) = it->f10;
        *(unsigned char**)(ctx + 0x30) = base + ((unsigned)it->idxA << 7);
        *(unsigned char**)(ctx + 0x34) = base + ((unsigned)it->idxB << 7);
        *(unsigned*)(ctx + 0x50) = it->idxA;
        *(unsigned*)(ctx + 0x54) = it->idxB;
        *(unsigned*)(ctx + 0x48) = it->f04;
        *(unsigned*)(ctx + 0x4c) = it->f08;
        *(unsigned*)(ctx + 0x58) = it->f08;
        if (it->elem->type == 0x16) {
            hkSolveSpecial(it->elem, ctx, 1, &outPtr);
        } else {
            hkSolveGeneral(it->elem, it->f14, ctx, &outPtr);
        }
    }

    if (!active) {
        *outPtr = 0;
    } else {
        int diff = limit - (int)outPtr;
        if (diff > 0) {
            *(float*)outPtr = (float)(*(float*)outPtr + 0.0);
            outPtr[1] = diff;
            *(unsigned char*)outPtr = 2;
        }
    }

    tb = (TimerBuf*)TlsGetValue(g_tlsIdx);
    if (tb->cur < tb->end) {
        *(const char**)tb->cur = "Et";
        _ReadWriteBarrier();
        unsigned ts = (unsigned)__rdtsc();
        *(unsigned*)(tb->cur + 4) = ts;
        tb->cur += 12;
    }
    hkFinishStep(0, arg, arg, 0, lastArg);
}
