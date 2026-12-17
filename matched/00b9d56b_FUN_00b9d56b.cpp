// STATUS: MATCH (gen_clusters: G34)
// FLAGS: /O1 /Gy
// /O1 library stdcall callback: if (a) Callee(a); return 0;
void __stdcall Callee(void* a);

// FUNCTION: 00b9d56b
int __stdcall F_00b9d56b(void* a) { if (a) Callee(a); return 0; }
