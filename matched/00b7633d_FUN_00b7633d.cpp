// STATUS: MATCH (gen_clusters: G29)
// FLAGS: /O1 /Gy
// DOES: [Memory] Frees the argument and returns 0; its address is used by XuiClass_RegisterMessageBoxScene.
// NAME: Xui_Mem_FreeMember_00b7633d
// /O1 library stdcall callback: Callee(a); return 0; (push [esp+4] = /O1).
void __stdcall Callee(void* a);

// FUNCTION: 00b7633d
int __stdcall F_00b7633d(void* a) { Callee(a); return 0; }
