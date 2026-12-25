// STATUS: MATCH
// NAME: Havok::ClosestHitGroupCollector::ClosestHitGroupCollector
// DOES: [Physics] Creates a collector for the nearest hit of a group of rays.
// FLAGS: /O2 /Gy /arch:SSE2
struct Pt { char p0[0x10]; float f; int a; int p1[2]; int b; int p2[7]; int c; int p3[3]; int d; int p4[3]; __forceinline Pt() : f(1.0f), a(-1), b(-1), c(0), d(0) {} };
struct V { virtual void f(); float m4; };
struct __declspec(novtable) B1 : V { virtual void f(); int p[2]; Pt h; __forceinline B1() { h.d = 0; h.f = 1.0f; h.a = -1; h.c = 0; h.b = -1; m4 = 1.0f; } };
struct Obj : B1 { virtual void f(); Obj(); };
// FUNCTION: 0060b8f0
Obj::Obj() {}
