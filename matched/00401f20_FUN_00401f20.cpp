// STATUS: MATCH
// DOES: [Core] Creates the error object for missing memory (std::bad_alloc).
extern "C" __declspec(dllimport) void __stdcall Imp_401f20(int a);
struct Base401f20 {
    Base401f20(int a) { Imp_401f20(a); }
};
struct Obj401f20 : Base401f20 {
    virtual void Foo();
    Obj401f20(int a);
};

// FUNCTION: 00401f20
Obj401f20::Obj401f20(int a) : Base401f20(a) {}
