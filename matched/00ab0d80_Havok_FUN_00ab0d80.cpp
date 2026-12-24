// STATUS: MATCH
// DOES: [Havok] Constructor of a constraint data object with an inner atom, tau 0.6 and very small tolerance; hands itself to the atom.
// FLAGS: /O2 /Gy
// FUNCTION: 00ab0d80
struct Ref { unsigned short s4, s6; int i8; virtual ~Ref(); __forceinline Ref() : s6(1), i8(0) {} };
struct Arr { void* data; int size; unsigned int cap; __forceinline Arr() : data(0), size(0), cap(0x80000000u) {} };
struct Sub { unsigned short c, pe; __forceinline Sub() : c(1) {} void Init(void* owner); };
struct Obj : Ref { Sub sub; int p10, p14; Arr arr; float f24, f28, f2c; Obj(); virtual ~Obj(); };
Obj::Obj() : f24(0.6f) { f28 = 1.0f; f2c = 1.1920929e-08f; sub.Init(this); }
