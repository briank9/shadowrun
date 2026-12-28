// STATUS: MATCH
// FUNCTION: 00b77e9c
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Returns the standard value 0 for menu properties and builds it at the first use.
// NAME: XuiDefault_IntZero_00b77e9c
extern void __stdcall InitVar(void* p, int v);
struct Variant {
    int d[4];
    __forceinline Variant(int v) { InitVar(this, v); }
    ~Variant();
};
Variant* __cdecl Singleton_GetOrInitTable() {
    static Variant s(0);
    return &s;
}
