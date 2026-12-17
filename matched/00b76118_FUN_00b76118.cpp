// STATUS: MATCH (gen_clusters: G29)
// FLAGS: /O1 /Gy
// /O1 library stdcall callback: Callee(a); return 0; (push [esp+4] = /O1).
void __stdcall Callee(void* a);

// FUNCTION: 00b76118
int __stdcall F_00b76118(void* a) { Callee(a); return 0; }
