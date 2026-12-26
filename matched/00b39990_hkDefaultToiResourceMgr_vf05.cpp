// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Gives the stack block for solving an exact hit back.
// NAME: hkDefaultToiResourceMgr_endToiAndFreeResources
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tls;
struct A { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void v6(char* p); int p4[7]; char* m20; int p24; char* m28; };
struct B { int p[6]; char* m18; };
struct M { void F(int a, int b, B* c); };
// FUNCTION: 00b39990
void M::F(int a, int b, B* c) { char* s = c->m18; A* t = (A*)TlsGetValue(g_tls); t->m20 = s; if (s == t->m28) t->v6(s); }
