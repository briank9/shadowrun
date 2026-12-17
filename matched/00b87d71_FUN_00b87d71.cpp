// STATUS: MATCH (gen_clusters: F02)
// FLAGS: /O1 /Gy
// stdcall forwarder to a COM-style (__stdcall) virtual, vtable slot 7: return p->v7(a).
struct I { virtual int __stdcall v0(int); virtual int __stdcall v1(int); virtual int __stdcall v2(int); virtual int __stdcall v3(int); virtual int __stdcall v4(int); virtual int __stdcall v5(int); virtual int __stdcall v6(int); virtual int __stdcall v7(int); };

// FUNCTION: 00b87d71
int __stdcall F_00b87d71(I* p, int a) { return p->v7(a); }
