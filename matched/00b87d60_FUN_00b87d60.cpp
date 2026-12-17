// STATUS: MATCH (gen_clusters: F02)
// FLAGS: /O1 /Gy
// stdcall forwarder to a COM-style (__stdcall) virtual, vtable slot 6: return p->v6(a).
struct I { virtual int __stdcall v0(int); virtual int __stdcall v1(int); virtual int __stdcall v2(int); virtual int __stdcall v3(int); virtual int __stdcall v4(int); virtual int __stdcall v5(int); virtual int __stdcall v6(int); };

// FUNCTION: 00b87d60
int __stdcall F_00b87d60(I* p, int a) { return p->v6(a); }
