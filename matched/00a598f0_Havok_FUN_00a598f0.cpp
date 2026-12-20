// FLAGS: /O2 /Gy
struct T { int a, b, c; T() : a(0), b(0), c(0x80000000) {} };
struct B1 { B1(float f, int x); virtual void b(); char p[0xc]; };
struct __declspec(novtable) S3 { virtual void s(); };
struct D2 : B1, S3 { char pad[0x4c]; T t1, t2; D2(float f, int x); virtual void d(); };
// FUNCTION: 00a598f0
D2::D2(float f, int x) : B1(f, x) {}
