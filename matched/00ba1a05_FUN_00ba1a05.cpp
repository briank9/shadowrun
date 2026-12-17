// FLAGS: /O1 /Gy
// STATUS: 0.0% (pending check)
// Factory (/O1): new T18 (0x18 bytes, class stdcall operator new 0x427700), Init(b14, b4, b8) returns the object or null; E_OUTOFMEMORY on null.
struct Src18 { char pad0[4]; int b4; int b8; char pad1[8]; int b14; };
struct T18 {
    static void* __stdcall operator new(unsigned int);
    static void __stdcall operator delete(void*, int);
    void* Init(int a, int b, int c);
    char pad[0x18];
};
// FUNCTION: 00ba1a05 ?FUN_00ba1a05@@YGJPBUSrc18@@PAPAUT18@@@Z
long __stdcall FUN_00ba1a05(const Src18* s, T18** out) {
    T18* p = new T18;
    void* r = 0;
    if (p) r = p->Init(s->b14, s->b4, s->b8);
    if (!r) return 0x8007000e;
    *out = (T18*)r;
    return 0;
}
