// STATUS: MATCH (gen_clusters: H02)
// FLAGS: /O1 /Gy
// DOES: [UI] Calls virtual function 0B of the first argument with the second argument and the third argument and returns its result.
// NAME: Xui_CallVirtual_0B_00b87dc5
// /O1 COM-style forwarder: return p->v11(a, b) (__stdcall virtual, slot 11).
struct I { virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall s2(); virtual void __stdcall s3(); virtual void __stdcall s4(); virtual void __stdcall s5(); virtual void __stdcall s6(); virtual void __stdcall s7(); virtual void __stdcall s8(); virtual void __stdcall s9(); virtual void __stdcall s10(); virtual long __stdcall v11(int a, int b); };

// FUNCTION: 00b87dc5
long __stdcall F_00b87dc5(I* p, int a, int b) { return p->v11(a, b); }
