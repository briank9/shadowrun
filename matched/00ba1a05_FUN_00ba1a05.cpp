// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Creates a second stream over the same memory with its own read position.
// NAME: XuiMemoryStream_Clone
struct Src18 { char pad0[4]; int b4; int b8; char pad1[8]; int b14; };
struct T18 {
    static void* __stdcall operator new(unsigned int);
    static void __stdcall operator delete(void*, int);
    void* Init(int a, int b, int c);
    char pad[0x18];
};
// FUNCTION: 00ba1a05
long __stdcall FUN_00ba1a05(const Src18* s, T18** out) {
    T18* p = new T18;
    void* r = p ? p->Init(s->b14, s->b4, s->b8) : 0;
    if (!r) return 0x8007000e;
    *out = (T18*)r;
    return 0;
}
