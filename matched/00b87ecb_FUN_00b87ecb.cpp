// STATUS: MATCH (gen_clusters: F02)
// FLAGS: /O1 /Gy
// DOES: [UI] Calls virtual function 0D of the first argument with the second argument and returns its result.
// NAME: Xui_CallVirtual_0D
// stdcall forwarder to a COM-style (__stdcall) virtual, vtable slot 13: return p->v13(a).
struct I { virtual int __stdcall v0(int); virtual int __stdcall v1(int); virtual int __stdcall v2(int); virtual int __stdcall v3(int); virtual int __stdcall v4(int); virtual int __stdcall v5(int); virtual int __stdcall v6(int); virtual int __stdcall v7(int); virtual int __stdcall v8(int); virtual int __stdcall v9(int); virtual int __stdcall v10(int); virtual int __stdcall v11(int); virtual int __stdcall v12(int); virtual int __stdcall v13(int); };

// FUNCTION: 00b87ecb
int __stdcall F_00b87ecb(I* p, int a) { return p->v13(a); }
