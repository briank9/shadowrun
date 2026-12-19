// FUNCTION: 00b777fe
// FLAGS: /O1 /Gy /GS-
extern void __stdcall InitVar(void* p, int v);
struct Variant {
    int d[4];
    __forceinline Variant(int v) { InitVar(this, v); }
    ~Variant();
};
Variant* __cdecl Singleton_GetVariantTypeThree() {
    static Variant s(1);
    return &s;
}
