// FUNCTION: 00b78565
// FLAGS: /O1 /Gy /GS-
extern void __stdcall InitVar(void* p, int v);
struct Variant {
    int d[4];
    __forceinline Variant(int v) { InitVar(this, v); }
    ~Variant();
};
Variant* __cdecl Singleton_GetOrInitTable2() {
    static Variant s(0x10);
    return &s;
}
