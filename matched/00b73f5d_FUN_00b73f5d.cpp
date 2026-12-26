// STATUS: MATCH (gen_clusters: F39)
// FLAGS: /O1 /Gy
// DOES: [UI] Clears the value behind the argument and returns 0.
// NAME: Xui_Obj_Clear_00b73f5d
// stdcall stub: *pp = NULL; return S_OK (/O1: `and dword ptr [eax],0`).
// FUNCTION: 00b73f5d
long __stdcall F_00b73f5d(void** pp) { *pp = 0; return 0; }
