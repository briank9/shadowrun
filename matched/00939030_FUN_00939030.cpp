// STATUS: 58.5% 00939a20 recipe (novtable ChangeBase/SubBase bodies, s1(id + 1) member-ctor arg, 3 Sub kinds) fixes the sub-object store order; left: xor ebx placed before the outer vptr (orig after), 0x80000000 kept in ecx (orig eax after the counter store)
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// novtable base ctor bodies run before each vptr store; counter increment passed as member-ctor arg s1(id + 1) (00939a20 recipe)
extern int g_195a208;
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct Handle { int a; int b; };
struct __declspec(novtable) ChangeBase {
  virtual void OV();
  char flag;
  int id;
  ChangeBase() { id = g_195a208; flag = 0; }
};
struct __declspec(novtable) SubBase {
  virtual void SV();
  char flag;
  char pad[0x48 - 5];
  Handle h;
  SubBase(int n) { h.a = 0; h.b = 0x80000000; g_195a208 = n; flag = 0; }
  SubBase() { h.a = 0; h.b = 0x80000000; flag = 0; }
};
struct Sub1 : SubBase { virtual void SV(); Sub1(int n) : SubBase(n) {} };
struct Sub2 : SubBase { virtual void SV(); Sub2() {} };
struct Sub3 : SubBase { virtual void SV(); int extra; Sub3() { extra = 4; } };
struct Obj939030 : ChangeBase {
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
  Obj939030();
};
// FUNCTION: 00939030
Obj939030::Obj939030() : s1(id + 1) {
  memset(buf, 0, 0x40);
  f160 = 0;
  f164 = 0;
}
