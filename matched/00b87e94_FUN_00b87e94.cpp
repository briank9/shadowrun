// STATUS: MATCH (gen_clusters: H02)
// FLAGS: /O1 /Gy
// /O1 COM-style forwarder: return p->v10(a, b) (__stdcall virtual, slot 10).
struct I { virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall s2(); virtual void __stdcall s3(); virtual void __stdcall s4(); virtual void __stdcall s5(); virtual void __stdcall s6(); virtual void __stdcall s7(); virtual void __stdcall s8(); virtual void __stdcall s9(); virtual long __stdcall v10(int a, int b); };

// FUNCTION: 00b87e94
long __stdcall F_00b87e94(I* p, int a, int b) { return p->v10(a, b); }
