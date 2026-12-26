// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Files] Sets the main object of a Havok file to write, with the usual list of classes by vtable.
// NAME: hkPackfileWriter_setContentsDefault_00b4c670
struct Mgr { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual int v4(); };
extern Mgr* g_mgr;
struct W { virtual void v0(); virtual void v1(); virtual void v2(int a, int b, int r, int c); void F(int a, int b, int c); };
// FUNCTION: 00b4c670
void W::F(int a, int b, int c) { v2(a, b, g_mgr->v4(), c); }
