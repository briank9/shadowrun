// FUNCTION: 00b79b38
// FLAGS: /O1 /Gy /GS-
extern void __stdcall InitVar(void* p, int v);
struct Variant {
    int d[4];
    __forceinline Variant(int v) { InitVar(this, v); }
    ~Variant();
};
Variant* __cdecl Singleton_GetVariantTypeTwo() {
    static Variant s(2);
    return &s;
}
