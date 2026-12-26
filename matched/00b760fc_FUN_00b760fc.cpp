// STATUS: MATCH (gen_clusters: F39)
// FLAGS: /O1 /Gy
// DOES: [UI] Clears the value behind the argument and returns 0.
// NAME: Xui_Obj_Clear_00b760fc
// stdcall stub: *pp = NULL; return S_OK (/O1: `and dword ptr [eax],0`).
// FUNCTION: 00b760fc
long __stdcall F_00b760fc(void** pp) { *pp = 0; return 0; }
