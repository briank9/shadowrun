// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [AI] Creates an object of class sr::AIControlsManager, the controls of an AI character.
// NAME: sr::AIControlsManager::Create
void* f_46dc70(int n, int a);
extern int g_h;
struct B { int v4, v8; B(int); virtual ~B(); };
struct M { int a, b, c; M() : a(0), b(0), c(0) {} };
struct O : B { int c, d, e; float f18, f1c, f20, f24; void* operator new(unsigned n, int a) { return f_46dc70(n, a); } __forceinline O() : B(g_h) { e = 0; c = 0; d = 0; f18 = 3.0f; f1c = 2.0f; f20 = 3.0f; f24 = 1.0f; } ~O(); };
// FUNCTION: 0089eea0 ?F@@YAPAUO@@H@Z
O* F(int a) { return new (a) O; }
