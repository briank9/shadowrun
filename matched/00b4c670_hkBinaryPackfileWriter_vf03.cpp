// STATUS: MATCH
// FLAGS: /O2 /Gy
struct Mgr { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual int v4(); };
extern Mgr* g_mgr;
struct W { virtual void v0(); virtual void v1(); virtual void v2(int a, int b, int r, int c); void F(int a, int b, int c); };
// FUNCTION: 00b4c670
void W::F(int a, int b, int c) { v2(a, b, g_mgr->v4(), c); }
