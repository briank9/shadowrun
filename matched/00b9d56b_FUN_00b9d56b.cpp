// STATUS: MATCH (gen_clusters: G34)
// FLAGS: /O1 /Gy
// DOES: [UI] If the argument is not zero, frees the argument; then returns 0; its address is used by Xui_RegisterListClasses.
// /O1 library stdcall callback: if (a) Callee(a); return 0;
void __stdcall Callee(void* a);

// FUNCTION: 00b9d56b
int __stdcall F_00b9d56b(void* a) { if (a) Callee(a); return 0; }
