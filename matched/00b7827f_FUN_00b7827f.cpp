// STATUS: MATCH (gen_clusters: G34)
// FLAGS: /O1 /Gy
// /O1 library stdcall callback: if (a) Callee(a); return 0;
void __stdcall Callee(void* a);

// FUNCTION: 00b7827f
int __stdcall F_00b7827f(void* a) { if (a) Callee(a); return 0; }
