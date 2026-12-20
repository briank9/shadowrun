// FUNCTION: 00a40a80
// STATUS: 11.5% partial
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct Params {
    float a;
    float b;
    unsigned char c;
};
extern "C" void __cdecl fn_00aa2c30(void* dst, Params* p, void* buf, void* ctx);
extern "C" void __cdecl fn_00aa3740(void* buf, void* ctx);
extern "C" int __cdecl fn_00aa33a0(void* ctx, int* out);

void __cdecl Havok_hk_00a40a80(unsigned int count, int stride, void* ctx, unsigned char defFlag, float* arrA, float* arrB, unsigned char* arrC, char* outBase) {
    char* cur = outBase;
    for (unsigned int i = 0; i < count; ++i) {
        Params p;
        p.b = arrA[i];
        p.a = arrB[i];
        p.c = arrC ? arrC[i] : defFlag;
        fn_00aa2c30(cur, &p, cur, ctx);
        fn_00aa3740(cur, ctx);
        int delta = 0;
        fn_00aa33a0(ctx, &delta);
        cur += delta + stride * 4;
    }
}
