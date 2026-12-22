// STATUS: 74.8% - old hacks removed, natural source form; from twin 00823840)
// FUNCTION: 00873af0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <intrin.h>
void* Alloc(unsigned sz, int tag);
extern int g_arg6;
extern float g_k6f;
extern void* vt_Obj6;
struct Base6 { void Ctor(int g); };
struct Obj6 {
    void* vt;
    char pad_4[0x44];
    int f48, f4c, f50;
    unsigned char f54;
    int f58, f5c;
    unsigned char f60;
    int f64, f68;
    unsigned char f6c;
    int f70, f74;
    float f78, f7c;
};
Obj6* Create6(int tag) {
    Obj6* o = (Obj6*)Alloc(0x80, tag);
    if (o) {
        ((Base6*)o)->Ctor(g_arg6);
        o->vt = (void*)&vt_Obj6; o->f48 = 0; o->f4c = 0; o->f50 = 0; o->f54 = 0; o->f58 = 0; o->f5c = 0; o->f60 = 0; o->f64 = 0; o->f68 = 0; o->f70 = 0; o->f74 = 0; o->f6c = 0; o->f78 = 0.0f; o->f7c = 0.0f;
        return o;
    }
    return 0;
}
