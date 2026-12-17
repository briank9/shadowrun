// STATUS: MATCH (gen_clusters: F02)
// FLAGS: /O1 /Gy
// stdcall forwarder to a COM-style (__stdcall) virtual, vtable slot 1: return p->v1(a).
struct I { virtual int __stdcall v0(int); virtual int __stdcall v1(int); };

// FUNCTION: 00b87cea
int __stdcall F_00b87cea(I* p, int a) { return p->v1(a); }
