// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [AI] Creates the bot behaviour for getting ammunition with its standard values.
// NAME: sr::Bot_Ammo::Bot_Ammo
#define F50 -10.0f
struct B { B(void*) throw(); virtual void v(); char p[0x20]; int f24; int q; float f2c; int r; int f34; int s[2]; };
struct Z2 { int e, f; Z2() : e(0), f(0) {} };
struct O : B { Z2 z; int a, b; float f50; O(void* p); virtual void v(); };
// FUNCTION: 00815a80
O::O(void* p) : B(p) { f2c = 1000.0f; f50 = F50; f24 = 1; f34 = 1; }
