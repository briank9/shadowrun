// STATUS: MATCH (gen_clusters: F02)
// FLAGS: /O1 /Gy
// stdcall forwarder to a COM-style (__stdcall) virtual, vtable slot 5: return p->v5(a).
struct I { virtual int __stdcall v0(int); virtual int __stdcall v1(int); virtual int __stdcall v2(int); virtual int __stdcall v3(int); virtual int __stdcall v4(int); virtual int __stdcall v5(int); };

// FUNCTION: 00b87ccd
int __stdcall F_00b87ccd(I* p, int a) { return p->v5(a); }
