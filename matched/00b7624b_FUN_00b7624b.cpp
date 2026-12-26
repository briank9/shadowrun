// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// DOES: [UI] Calls Xui_ProcessVisualProperties (00b99017) on the third argument with the second argument and returns its result; its address is used by Xui_RegisterSoundClasses.
// NAME: Xui_Call_Xui_ProcessVisualProperties
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj { int M(int x); };

// FUNCTION: 00b7624b
int __stdcall F(int a, int b, Obj* o) { return o->M(b); }
