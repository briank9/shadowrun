// STATUS: 5.6% - timer read placed after a barrier as in the matched monitor-stream siblings; new from NOFILE)
// FUNCTION: 0x00af6b00
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

#include <intrin.h>
#pragma intrinsic(__rdtsc)

extern "C" {
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long DAT_0195b8f8;
extern const char* DAT_00f2f250;
void __cdecl Anim_SetupTracks(void* a, void* b, void* c, int d, void* e, void* f);
}

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct PairItem {
    float* contact;
    unsigned char* colB;
    void* data;
};

struct PairBuf {
    PairItem* end;
    float** existEnd;
    float* exist[0x100];
    PairItem items[1];
};

struct ObjWithVtbl {
    void** vtbl;
};

static __forceinline void TimerMark(const char* name) {
    unsigned char* t = (unsigned char*)TlsGetValue(DAT_0195b8f8);
    unsigned int* p = *(unsigned int**)(t + 4);
    if (p < *(unsigned int**)(t + 12)) {
        p[0] = (unsigned int)name;
        volatile unsigned int ts = (unsigned int)__rdtsc();
        p[1] = ts;
        *(unsigned int**)(t + 4) = p + 3;
    }
}

extern "C" void __cdecl FUN_00af6b00(int* param_1, ObjWithVtbl* param_2, int* param_3) {
    PairBuf* buf = (PairBuf*)param_3[0xc18];
    unsigned char* bodyA = *(unsigned char**)*param_1;
    float margin = *(float*)(*(int*)bodyA + 0x10);

    unsigned short conflicts[256];
    unsigned short outIds[256];
    unsigned char shapeBuf0[512];
    unsigned char shapeBuf1[512];

    int numConflicts = 0;
    int idx = 0;
    for (PairItem* it = buf->items; it < buf->end; ++it, ++idx) {
        float* c = it->contact;
        outIds[idx] = 0xffff;
        bool hasConflict = false;
        bool skip = false;

        for (float** ex = buf->exist; ex < buf->existEnd; ++ex) {
            float* e = *ex;
            if (c == e) continue;
            float dx = e[0] - c[0];
            float dy = e[1] - c[1];
            float dz = e[2] - c[2];
            float d0 = c[4] * dx + c[5] * dy + c[6] * dz;
            float d1 = e[4] * dx + e[5] * dy + e[6] * dz;
            float nd = c[4] * e[4] + c[5] * e[5] + c[6] * e[6];
            float bias = (nd - 1.0f) * margin;
            float sep = -d1 + bias;
            float tol = margin + 0.0f;
            if (sep <= tol && (nd <= 0.9999f || *(unsigned int*)(e + 8) != 0xffff)) {
                if (*(unsigned int*)(e + 8) == 0xffff && nd < 0.8f && (sep + bias + d0) < 0.1f && (-tol * 2.0f) > (e[7] + c[7])) {
                    hasConflict = true;
                } else {
                    float eps = (*(unsigned int*)(e + 8) != 0xffff) ? (**(float**)(param_1[2] + 0x30) * 0.05f) : 0.0f;
                    if (e[7] - eps < c[7]) {
                        skip = true;
                        break;
                    }
                }
            }
        }
        if (skip) continue;
        if (hasConflict) {
            conflicts[numConflicts++] = (unsigned short)idx;
        }
        void* child = ((void* (__thiscall*)(ObjWithVtbl*, void*, unsigned char*))param_2->vtbl[5])(param_2, *(void**)(it->colB + 8), shapeBuf0);
        void* args[3] = { child, *(void**)(param_1[1] + 8), *(void**)(it->colB + 8) };
        ObjWithVtbl* man = (ObjWithVtbl*)param_1[3];
        unsigned short id = ((unsigned short (__thiscall*)(ObjWithVtbl*, void*, void*, int, int, int, void*))man->vtbl[2])(
            man, *(void**)param_1[0], args, param_1[2], (int)param_3, 0, c);
        outIds[idx] = id;
        if (id != 0xffff) {
            ((void (__thiscall*)(ObjWithVtbl*, int))man->vtbl[3])(man, -1);
        }
    }

    unsigned char* disp = *(unsigned char**)param_1[2];
    for (int i = 0; i < numConflicts; ++i) {
        PairItem* pi = &buf->items[conflicts[i]];
        typedef void (__cdecl* Fn)(void*, void*, int);
        Fn fn = *(Fn*)(disp + ((unsigned int)pi->colB[1] << 6) + 0x16b4);
        fn(pi->colB, pi->data, 0xffff);
    }

    while (numConflicts > 1) {
        TimerMark("TtConflicts");
        int bestI = 0, bestJ = 1;
        float bestDot = 2.0f;
        for (int i = 0; i < numConflicts; ++i) {
            float* ci = buf->items[conflicts[i]].contact;
            for (int j = i + 1; j < numConflicts; ++j) {
                float* cj = buf->items[conflicts[j]].contact;
                float d = ci[4] * cj[4] + ci[5] * cj[5] + ci[6] * cj[6];
                if (d < bestDot) {
                    bestDot = d;
                    bestI = i;
                    bestJ = j;
                }
            }
        }
        unsigned short idA = conflicts[bestI];
        unsigned short idB = conflicts[bestJ];
        PairItem* pA = &buf->items[idA];
        PairItem* pB = &buf->items[idB];
        unsigned char* sA = *(unsigned char**)*param_1;
        if (((*(unsigned int*)(disp + *(int*)(sA + 0xc) * 4 + 0x110) >> 1) & 1) == 0) break;
        void* chA = ((void* (__thiscall*)(ObjWithVtbl*, void*, unsigned char*))param_2->vtbl[5])(param_2, *(void**)(pA->colB + 8), shapeBuf0);
        if (((*(unsigned int*)(disp + *(int*)((unsigned char*)chA + 0xc) * 4 + 0x110) >> 1) & 1) == 0) break;
        void* chB = ((void* (__thiscall*)(ObjWithVtbl*, void*, unsigned char*))param_2->vtbl[5])(param_2, *(void**)(pB->colB + 8), shapeBuf1);
        if (((*(unsigned int*)(disp + *(int*)((unsigned char*)chB + 0xc) * 4 + 0x110) >> 1) & 1) == 0) break;
        void* chs[2] = { chA, chB };
        void* cts[2] = { pA->contact, pB->contact };
        Anim_SetupTracks(*(void**)(*param_1 + 8), sA, chs, 2, param_1 + 4, cts);
        conflicts[bestJ] = conflicts[--numConflicts];
        conflicts[bestI] = conflicts[--numConflicts];
        TimerMark(DAT_00f2f250);
    }

    if (numConflicts != 0 && outIds[conflicts[0]] != 0xffff) {
        ObjWithVtbl* man = (ObjWithVtbl*)param_1[3];
        ((void (__thiscall*)(ObjWithVtbl*, unsigned short, int))man->vtbl[4])(man, outIds[conflicts[0]], param_3[1]);
        outIds[conflicts[0]] = 0xffff;
        ((void (__thiscall*)(ObjWithVtbl*, int))man->vtbl[3])(man, 1);
    }

    int count = (int)(buf->end - buf->items);
    for (int i = count - 1; i >= 0; --i) {
        PairItem* pi = &buf->items[i];
        unsigned short id = outIds[i];
        if (id == 0xffff) {
            ObjWithVtbl* man = (ObjWithVtbl*)param_1[3];
            ((void (__thiscall*)(ObjWithVtbl*, int))man->vtbl[3])(man, -1);
            typedef void (__cdecl* Fn)(void*, void*, int);
            Fn fn = *(Fn*)(disp + ((unsigned int)pi->colB[1] << 6) + 0x16ac);
            fn(pi->colB, pi->data, 0xffff);
            param_3[0] -= 0x30;
            const unsigned int* src = (const unsigned int*)param_3[0];
            unsigned int* dst = (unsigned int*)pi->contact;
            for (int k = 0; k < 9; ++k) dst[k] = src[k];
        } else {
            typedef void (__cdecl* Fn)(void*, void*, int);
            Fn fn = *(Fn*)(disp + ((unsigned int)pi->colB[1] << 6) + 0x16b0);
            fn(pi->colB, pi->data, (int)id);
            *(unsigned int*)(pi->contact + 8) = id;
        }
    }
}
