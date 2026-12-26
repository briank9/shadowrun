// STATUS: MATCH (gen_clusters: H02)
// FLAGS: /O1 /Gy
// DOES: [UI] Calls virtual function 04 of the first argument with the second argument and the third argument and returns its result.
// NAME: Xui_CallVirtual_04_00b87e16
// /O1 COM-style forwarder: return p->v4(a, b) (__stdcall virtual, slot 4).
struct I { virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall s2(); virtual void __stdcall s3(); virtual long __stdcall v4(int a, int b); };

// FUNCTION: 00b87e16
long __stdcall F_00b87e16(I* p, int a, int b) { return p->v4(a, b); }
