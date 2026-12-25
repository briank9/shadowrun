// STATUS: MATCH
// NAME: Havok::CharacterPhantomCollector::CharacterPhantomCollector
// DOES: [Physics] Creates a collector for the contact points of a character.
// FLAGS: /O2 /Gy /arch:SSE2
struct __declspec(align(16)) Hit { float data[12]; };
struct Arr { Hit* d; int n, c; Hit st[8]; __forceinline Arr() : d(st), n(0), c(0x80000008) {} };
struct V { virtual void f(); float m4; };
struct __declspec(novtable) B1 : V { virtual void f(); Arr a; __forceinline B1() { Reset(); } __forceinline void Reset() { a.n = 0; m4 = 3.40282e+38f; } };
struct Obj : B1 { virtual void f(); Obj(); };
// FUNCTION: 006100c0
Obj::Obj() {}
