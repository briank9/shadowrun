// STATUS: MATCH (100.0% byte-identical)
// FUNCTION: 00823840
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Creates a new behaviour that lets a character follow orders.
// NAME: sr::State_Obey::Create
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
void* Alloc(unsigned sz, int tag);
extern int g_arg6;
extern float g_k6f;
extern void* vt_Obj6;
struct Base6 { void Ctor(int g); };
struct Obj6 {
    void* vt;
    char pad_4[0x20];
    int f24;
    char pad_28[4];
    float f2c;
    char pad_30[4];
    int f34;
    char pad_38[8];
    int f40;
    char pad_44[4];
    int f48;
    int f4c;
    int f50;
    unsigned char f54;
};
Obj6* Create6(int tag) {
    Obj6* o = (Obj6*)Alloc(0x58, tag);
    if (o) {
        ((Base6*)o)->Ctor(g_arg6);
        float k = g_k6f;
        o->vt = (void*)&vt_Obj6;
        _ReadWriteBarrier();
        o->f40 = 0;
        o->f4c = 0;
        o->f50 = 0;
        o->f54 = 0;
        o->f24 = 2;
        o->f34 = 4;
        o->f2c = k;
        return o;
    }
    return 0;
}
