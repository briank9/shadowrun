// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [AI] Creates an object of class sr::Bot_Weapon, the bot behaviour for getting a weapon.
// NAME: sr::Bot_Weapon::Create
inline void* operator new(unsigned, void* p) throw() { return p; }
struct B { B(int) throw(); virtual void v(); char p[0x20]; int f24; int q; float f2c; int r; int f34; int s[2]; };
struct Z2 { int e, f; Z2() : e(0), f(0) {} };
void* Al(unsigned, int);
extern int g_t;
struct O : B { float f40; bool b44, b45; Z2 z; __forceinline O(int p) : B(p) { f2c = 1000.0f; b44 = false; b45 = false; f24 = 1; f34 = 1; f40 = 0.0f; } virtual void v(); };
// FUNCTION: 00814970
O* F(int t) { void* p = Al(0x50, t); return p ? new(p) O(g_t) : 0; }
