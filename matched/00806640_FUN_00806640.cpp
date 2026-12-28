// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [AI] Creates the bot behaviour for throwing grenades with its standard values.
// NAME: sr::Bot_Grenade::Bot_Grenade
struct B { B(int) throw(); virtual void v(); char p[0x20]; int f24; int q; float f2c; int r; int f34; int s[2]; };
struct M { float v; bool b; M() : v(-999999.0f), b(false) {} };
struct O : B { float f40, f44; M m; O(int p); virtual void v(); };
// FUNCTION: 00806640
O::O(int p) : B(p) { f2c = 2000.0f; f44 = 4.0f; f24 = 0; f34 = 2; f40 = 0.5f; }
