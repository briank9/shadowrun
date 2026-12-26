// STATUS: MATCH (gen_clusters: H02)
// FLAGS: /O1 /Gy
// DOES: [UI] Calls virtual function 0E of the first argument with the second argument and the third argument and returns its result.
// NAME: Xui_CallVirtual_0E
// /O1 COM-style forwarder: return p->v14(a, b) (__stdcall virtual, slot 14).
struct I { virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall s2(); virtual void __stdcall s3(); virtual void __stdcall s4(); virtual void __stdcall s5(); virtual void __stdcall s6(); virtual void __stdcall s7(); virtual void __stdcall s8(); virtual void __stdcall s9(); virtual void __stdcall s10(); virtual void __stdcall s11(); virtual void __stdcall s12(); virtual void __stdcall s13(); virtual long __stdcall v14(int a, int b); };

// FUNCTION: 00b87edc
long __stdcall F_00b87edc(I* p, int a, int b) { return p->v14(a, b); }
