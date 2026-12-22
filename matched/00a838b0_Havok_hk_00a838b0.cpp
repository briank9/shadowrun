// STATUS: 7.1% - timer read placed after a barrier as in the matched monitor-stream siblings; improved from 6.1%: Havok /GS- flags + align(16) rel[16] + 16-byte MonEntry
// FUNCTION: 00a838b0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
#include <intrin.h>

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
    void __cdecl FUN_00b3d020(void* out, void* a, void* b);
}
extern unsigned long DAT_0195b8f8;
extern unsigned long DAT_0195b754;
extern char DAT_00f2f250;

struct A838_MonEntry { const char* name; unsigned int tsc; unsigned int pad; const char* tag; };
struct A838_Mon { unsigned int pad0; A838_MonEntry* cur; unsigned int pad8; A838_MonEntry* end; };
static inline void monPush(const char* name) {
    A838_Mon* m = (A838_Mon*)TlsGetValue(DAT_0195b8f8);
    A838_MonEntry* e = m->cur;
    if (e < m->end) {
        e->name = name; e->tag = 0;
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->tsc = t;
        m->cur = e + 1;
    }
}

struct A838_Mem {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual char* vf14(int size);
    int pad04[2];
    char* cur;
    int pad10[2];
    char* end;
};

struct A838_Shape {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual int vf20(void* out, void* arg);
    virtual float* vf24(void* buf);
};

struct A838_CdBody {
    A838_Shape* shape;
    int pad04;
    void* transform;
};

struct A838_Input {
    int pad00;
    float tol;
};

void __cdecl hk_00a838b0(A838_CdBody* a, A838_CdBody* b, A838_Input* input, void* out) {
    monPush("StbTA");
    A838_Shape* sA = a->shape;
    A838_Shape* sB = b->shape;
    __declspec(align(16)) float rel[16];
    FUN_00b3d020(rel, b->transform, a->transform);
    int n = sA->vf20(0, 0);
    int bytes = (n + 1) * 16;
    A838_Mem* mem = (A838_Mem*)TlsGetValue(DAT_0195b754);
    char* buf = mem->cur;
    if (buf + bytes > mem->end) {
        buf = mem->vf14(bytes);
    } else {
        mem->cur = buf + bytes;
    }
    monPush("StgetSpheres");
    float* src = sA->vf24(buf);
    monPush("Sttransform");
    float* dst = (float*)buf;
    for (int i = n - 1; i >= 0; --i) {
        float x = src[i * 4 + 0], y = src[i * 4 + 1], z = src[i * 4 + 2], w = src[i * 4 + 3];
        dst[i * 4 + 0] = y * rel[4] + x * rel[0] + z * rel[8] + rel[12];
        dst[i * 4 + 1] = z * rel[9] + x * rel[1] + y * rel[5] + rel[13];
        dst[i * 4 + 2] = z * rel[10] + y * rel[6] + x * rel[2] + rel[14];
        dst[i * 4 + 3] = w;
    }
    monPush("Stcollide");
    mem = (A838_Mem*)TlsGetValue(DAT_0195b754);
    char* res = mem->cur;
    if (res + bytes > mem->end) {
        res = mem->vf14(bytes);
    } else {
        mem->cur = res + bytes;
    }
    struct { float* spheres; int count; float tol; } query = { dst, n, input->tol };
    sB->vf20(&query, res);
    monPush("Stexamine");
    monPush(&DAT_00f2f250);
}
