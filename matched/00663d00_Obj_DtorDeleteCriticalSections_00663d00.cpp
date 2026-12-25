// STATUS: MATCH
// DOES: [Network] Destroys a large object of the network library with its two locks, two lists and two data blocks.
// EH unwind map (FuncInfo 0x1069b14): +0 / +0x190 -> 0x669f50, +0x2340 / +0x2564 -> 0x663570, +0x2788 -> 0x663b20
#include <windows.h>

struct A { int d[0x190 / 4]; ~A(); };                     // dtor 0x669f50 (empty, out of line)
struct B { int pad[0x20c / 4]; CRITICAL_SECTION cs;       // dtor 0x663570
           ~B() { DeleteCriticalSection(&cs); } };
struct D { int d[0x4030 / 4]; ~D(); };                    // dtor 0x663ad0
struct C { D d; };                                        // dtor 0x663b20 = jmp D::~D

struct Obj {
  A a0;                         // 0x0
  A a1;                         // 0x190
  int pad_320[0x2020 / 4];
  B b0;                         // 0x2340
  B b1;                         // 0x2564
  C c0;                         // 0x2788
  C c1;                         // 0x67b8
  ~Obj();
};

// FUNCTION: 00663d00
Obj::~Obj() {}
