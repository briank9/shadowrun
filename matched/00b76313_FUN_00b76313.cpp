// STATUS: MATCH (gen_clusters: G29)
// FLAGS: /O1 /Gy
// DOES: [Memory] Frees the argument and returns 0; its address is used by XuiCaret_Register.
// NAME: Xui_Mem_FreeMember_00b76313
// /O1 library stdcall callback: Callee(a); return 0; (push [esp+4] = /O1).
void __stdcall Callee(void* a);

// FUNCTION: 00b76313
int __stdcall F_00b76313(void* a) { Callee(a); return 0; }
