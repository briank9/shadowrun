// STATUS: MATCH (gen_clusters: G29)
// FLAGS: /O1 /Gy
// DOES: [Memory] Frees the argument and returns 0; its address is used by Xui_RegisterSoundClasses.
// NAME: Xui_Mem_FreeMember_00b7623d
// /O1 library stdcall callback: Callee(a); return 0; (push [esp+4] = /O1).
void __stdcall Callee(void* a);

// FUNCTION: 00b7623d
int __stdcall F_00b7623d(void* a) { Callee(a); return 0; }
