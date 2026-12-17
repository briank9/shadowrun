// STATUS: MATCH (gen_clusters: F02)
// FLAGS: /O1 /Gy
// stdcall forwarder to a COM-style (__stdcall) virtual, vtable slot 2: return p->v2(a).
struct I { virtual int __stdcall v0(int); virtual int __stdcall v1(int); virtual int __stdcall v2(int); };

// FUNCTION: 00b87d18
int __stdcall F_00b87d18(I* p, int a) { return p->v2(a); }
