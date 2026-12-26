// STATUS: MATCH (gen_clusters: H02)
// FLAGS: /O1 /Gy
// DOES: [UI] Calls virtual function 03 of the first argument with the second argument and the third argument and returns its result.
// NAME: Xui_CallVirtual_03_00b87cb8
// /O1 COM-style forwarder: return p->v3(a, b) (__stdcall virtual, slot 3).
struct I { virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall s2(); virtual long __stdcall v3(int a, int b); };

// FUNCTION: 00b87cb8
long __stdcall F_00b87cb8(I* p, int a, int b) { return p->v3(a, b); }
