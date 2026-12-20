// FUNCTION: 00634ec0
// FLAGS: /O2 /Gy /arch:SSE2
#include <string.h>
#pragma intrinsic(memcpy)
struct Globals634 { char pad[0x2d4]; unsigned char flag; };
extern Globals634* g_634_glob;
struct Pair634 { int a, b; };
void __stdcall Fn_bbb33e(int arg, Pair634* out);
struct SubV {
    virtual void v0();
    char pad[0x44];
    int a, b;
};
struct MgrA { void CallA(void* p); };
struct MgrB { void* GetB(); };
struct MgrC { void CallC(void* p); };
extern MgrA g_mgrA;
extern MgrB g_mgrB;
extern MgrC g_mgrC;
struct Obj634 {
    char pad0[0xa0];
    unsigned char bufA[0x20];
    char pad1[0x0b];
    unsigned char flag_cb;
    char pad2[0x13c];
    unsigned char flag_208;
    unsigned char flag_209;
    char pad3[0x0a];
    unsigned char flag_214;
    char pad4[0x3f];
    unsigned char dstB[0x28];
    char pad5[0x02];
    unsigned char pkt[0x64];
    char pad6[0x10];
    SubV subv;
    int done;
    void __thiscall Method(int arg);
};
void __thiscall Obj634::Method(int arg) {
    if (!g_634_glob->flag) {
        Pair634 p;
        p.a = 0; p.b = 0;
        Fn_bbb33e(arg, &p);
        subv.a = p.a;
        subv.b = p.b;
        subv.v0();
    }
    pkt[4] = 0;
    memcpy(pkt + 0x44, bufA, 0x1c);
    g_mgrA.CallA(pkt);
    if (flag_208) {
        unsigned char* b = (unsigned char*)g_mgrB.GetB();
        flag_214 = 0;
        memcpy(dstB, b + 0x44, 0x26);
        if (flag_cb) {
            g_mgrC.CallC(pkt + 0x44);
        }
    }
    flag_209 = 1;
    done = 1;
}
