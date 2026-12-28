// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [AI] Creates an object of class sr::Bot_Grenade, the bot behaviour for throwing grenades.
// NAME: sr::Bot_Grenade::Create
void* f_46dc70(int n, int a);
struct M { float v; bool b; M() : v(-999999.0f), b(false) {} };
struct B { int q[8]; int f24, f28; float f2c; int f30, f34, f38, f3c; B(int); virtual ~B(); };
extern int g_h;
struct O : B { float f40, f44; M m; int z[4]; void* operator new(unsigned n, int a) { return f_46dc70(n, a); } __forceinline O() : B(g_h) { f2c = 2000.0f; f44 = 4.0f; f24 = 0; f34 = 2; f40 = 0.5f; } ~O(); };
// FUNCTION: 00806ec0 ?F@@YAPAUO@@H@Z
O* F(int a) { return new (a) O; }
