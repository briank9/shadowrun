// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [AI] Creates the bot behaviour for getting a weapon with its standard values.
// NAME: sr::Bot_Weapon::Bot_Weapon
struct B { B(void*) throw(); virtual void v(); char p[0x20]; int f24; int q; float f2c; int r; int f34; int s[2]; };
struct Z2 { int e, f; Z2() : e(0), f(0) {} };
struct O : B { float f40; bool b44, b45; Z2 z; O(void* p); virtual void v(); };
// FUNCTION: 00814550
O::O(void* p) : B(p) { f24 = 1; f34 = 1; f2c = 1000.0f; b44 = false; b45 = false; f40 = 0.0f; }
