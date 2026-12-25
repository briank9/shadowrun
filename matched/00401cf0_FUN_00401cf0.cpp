// STATUS: MATCH (100.0% byte-identical, 26 bytes)
// DOES: [Core] Creates the error object for missing memory (std::bad_alloc).
// FUNCTION: 0x00401cf0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) void __stdcall Imp_401cf0(void* a, int b);
extern int g_109a000;
struct Base401cf0 {
    Base401cf0() { Imp_401cf0(&g_109a000, 1); }
};
struct Obj401cf0 : Base401cf0 {
    virtual void Foo();
    Obj401cf0();
};
// FUNCTION: 00401cf0
Obj401cf0::Obj401cf0() : Base401cf0() {}
