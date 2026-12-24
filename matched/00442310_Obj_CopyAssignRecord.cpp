// STATUS: MATCH
// DOES: [Core] Copies a 336-byte player statistics record into another one.
// NAME: PlayerStats_Assign
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS& operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8);
    s = o.s;
    if (s) InterlockedIncrement(Rc());
    return *this;
  }
};

struct A { int x; bool dirty; char pad_5[0x43]; void Clean() { dirty = false; } };
struct B { int a, b; };
struct S : A, B {
  S& operator=(const S& o) {
    const B* p = &o;
    a = p->a; b = p->b;
    Clean();
    return *this;
  }
};

struct T {
  S s0;
  S s50;
  char c_a0;
  WS ws_a4;
  int i_a8, i_ac;
  unsigned char b_b0, b_b1;
  int i_b4; int i_b8; int i_bc; int i_c0; int i_c4; int i_c8; int i_cc; int i_d0; int i_d4; int i_d8; int i_dc; int i_e0; int i_e4; int i_e8; int i_ec; int i_f0; int i_f4; int i_f8;
  float f_fc;
  int i_100, i_104, i_108, i_10c;
  float f_110;
  int i_114;
  float f_118;
  int i_11c, i_120;
  float f_124;
  int i_128, i_12c, i_130;
  float f_134;
  int i_138, i_13c, i_140;
  float f_144;
  unsigned char b_148, b_149;
  char c_14a;
  unsigned char b_14b, b_14c;
};

typedef T& (T::*PF)(const T&);
PF Use() { return &T::operator=; }

// FUNCTION: 00442310 ??4T@@QAEAAU0@ABU0@@Z
void anchor_00442310() {}
