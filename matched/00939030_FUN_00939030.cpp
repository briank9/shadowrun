// STATUS: MATCH
// DOES: [Network] Creates the empty message that a player has joined and gives it the next number.
// NAME: sr::PlayerAddedChange::PlayerAddedChange
// FILLER: no-code knobs: J_ and _ReadWriteBarrier() fix the store order; the outer flag is cleared by the constructor of the first member through a reference.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// novtable base ctor bodies run before each vptr store; counter increment passed as member-ctor arg s1(id, flag) (00939a20 recipe)
extern int g_195a208;
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct Handle { int a; int b; };
struct __declspec(novtable) ChangeBase {
  virtual void OV();
  char flag;
  int id;
  ChangeBase() { id = J_(g_195a208); } // FILLER: see the header
};
struct __declspec(novtable) SubBase {
  virtual void SV();
  char flag;
  char pad[0x48 - 5];
  Handle h;
  SubBase(int n, char& f) { _ReadWriteBarrier(); f = 0; h.a = 0; g_195a208 = n + 1; { int& q = h.b; q = 0x80000000; } flag = 0; } // FILLER: see the header
  SubBase(char*) { *(volatile int*)&h.b = 0x80000000; h.a = 0; *(volatile char*)&flag = 0; }
  SubBase() { h.a = 0; h.b = 0x80000000; flag = 0; }
};
struct Sub1 : SubBase { virtual void SV(); Sub1(int n, char& f) : SubBase(n, f) {} };
struct Sub2 : SubBase { virtual void SV(); Sub2() {} };
struct Sub3 : SubBase { virtual void SV(); int extra; Sub3() : SubBase((char*)0) { { int& q = extra; q = 4; } } };
namespace sr {
struct PlayerAddedChange : ChangeBase {
  virtual void OV();
  char pad4[4];
  Sub1 s1;           // 0x10
  Sub2 s2;           // 0x60
  Sub3 s3;           // 0xb0
  char pad104[0x1a]; // 0x104
  char buf[0x40];    // 0x11e
  char pad15e[2];
  int f160;
  int f164;
  PlayerAddedChange();
};
// FUNCTION: 00939030 ??0PlayerAddedChange@sr@@QAE@XZ
PlayerAddedChange::PlayerAddedChange() : s1(id, flag) {
  memset(buf, 0, 0x40);
  f160 = 0;
  f164 = 0;
}
}
