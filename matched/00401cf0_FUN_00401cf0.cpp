// STATUS: 84.6% partial (ctor: import call before the vptr store; not reproduced)
extern "C" __declspec(dllimport) void __stdcall Imp_401cf0(int a, int b);
struct Base401cf0 {
    Base401cf0() { Imp_401cf0(0x109a000, 1); }
};
struct Obj401cf0 : Base401cf0 {
    virtual void Foo();
    Obj401cf0();
};

// FUNCTION: 00401cf0
Obj401cf0::Obj401cf0() : Base401cf0() {}
