// STATUS: MATCH
// NAME: hkAllCdPointCollector::hkAllCdPointCollector
// DOES: [Physics] Creates a collector for all contact points, with room for 8 of them inside the object.
// FLAGS: /O2 /Gy /arch:SSE2
struct __declspec(align(16)) Hit { float data[12]; };
struct Arr { Hit* d; int n, c; Hit st[8]; __forceinline Arr() : d(st), n(0), c(0x80000008) {} };
struct V { virtual ~V() {} float m4; };
struct Obj : V { virtual ~Obj(); Arr a; Obj(); __forceinline void Reset() { a.n = 0; m4 = 3.40282e+38f; } };
// FUNCTION: 0060ffd0
Obj::Obj() { Reset(); }
