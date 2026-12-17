// STATUS: MATCH (gen_clusters: G34)
// FLAGS: /O1 /Gy
// /O1 library stdcall callback: if (a) Callee(a); return 0;
void __stdcall Callee(void* a);

// FUNCTION: 00b7816e
int __stdcall F_00b7816e(void* a) { if (a) Callee(a); return 0; }
