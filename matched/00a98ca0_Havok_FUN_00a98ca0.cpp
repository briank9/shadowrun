// STATUS: 38.2% LTCG custom eax calling convention for src
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Info {
    int __thiscall getStride();
};
struct Arr {
    int* data;
    int size;
};
struct Src {
    Info* __thiscall getInfo();
    Arr* __thiscall getArr();
};
// FUNCTION: 00a98ca0
void __cdecl copy_strided(Src* src, Src* dst) {
    int sStride = src->getInfo()->getStride();
    int dStride = dst->getInfo()->getStride();
    Arr* sArr = src->getArr();
    Arr* dArr = dst->getArr();
    int n = sArr->size;
    char* sp = (char*)sArr->data;
    char* dp = (char*)dArr->data;
    for (int i = 0; i < n; ++i) {
        *(int*)dp = *(int*)sp;
        sp += sStride;
        dp += dStride;
    }
}
