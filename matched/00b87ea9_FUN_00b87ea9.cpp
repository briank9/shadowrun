// STATUS: MATCH (gen_clusters: F02)
// FLAGS: /O1 /Gy
// DOES: [UI] Calls virtual function 0B of the first argument with the second argument and returns its result.
// NAME: Xui_CallVirtual_0B_00b87ea9
// stdcall forwarder to a COM-style (__stdcall) virtual, vtable slot 11: return p->v11(a).
struct I { virtual int __stdcall v0(int); virtual int __stdcall v1(int); virtual int __stdcall v2(int); virtual int __stdcall v3(int); virtual int __stdcall v4(int); virtual int __stdcall v5(int); virtual int __stdcall v6(int); virtual int __stdcall v7(int); virtual int __stdcall v8(int); virtual int __stdcall v9(int); virtual int __stdcall v10(int); virtual int __stdcall v11(int); };

// FUNCTION: 00b87ea9
int __stdcall F_00b87ea9(I* p, int a) { return p->v11(a); }
