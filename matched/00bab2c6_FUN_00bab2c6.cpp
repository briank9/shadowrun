// STATUS: MATCH (gen_clusters: F02)
// FLAGS: /O1 /Gy
// stdcall forwarder to a COM-style (__stdcall) virtual, vtable slot 20: return p->v20(a).
struct I { virtual int __stdcall v0(int); virtual int __stdcall v1(int); virtual int __stdcall v2(int); virtual int __stdcall v3(int); virtual int __stdcall v4(int); virtual int __stdcall v5(int); virtual int __stdcall v6(int); virtual int __stdcall v7(int); virtual int __stdcall v8(int); virtual int __stdcall v9(int); virtual int __stdcall v10(int); virtual int __stdcall v11(int); virtual int __stdcall v12(int); virtual int __stdcall v13(int); virtual int __stdcall v14(int); virtual int __stdcall v15(int); virtual int __stdcall v16(int); virtual int __stdcall v17(int); virtual int __stdcall v18(int); virtual int __stdcall v19(int); virtual int __stdcall v20(int); };

// FUNCTION: 00bab2c6
int __stdcall F_00bab2c6(int u1, I* p, int a) { return p->v20(a); }
