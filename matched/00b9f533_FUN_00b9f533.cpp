// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// DOES: [UI] Calls Xui_DispatchTypeHandler (00b9f072) on the third argument with the second argument and returns its result; its address is used by Xui_RegisterMultilineEdit.
// NAME: Xui_Call_Xui_DispatchTypeHandler
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj { int M(int x); };

// FUNCTION: 00b9f533
int __stdcall F(int a, int b, Obj* o) { return o->M(b); }
