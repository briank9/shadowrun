// STATUS: MATCH
// FUNCTION: 00b777fe
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Returns the standard value 1 (number without sign) for menu properties and builds it at the first use.
// NAME: XuiDefault_UnsignedOne_00b777fe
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
