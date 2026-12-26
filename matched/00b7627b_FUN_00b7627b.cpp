// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// DOES: [UI] Calls Msg_DispatchCode (00b8c41c) with the second argument and returns its result; its address is used by UI_RegisterControlClasses.
// NAME: Xui_Call_Msg_DispatchCode
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj { int M(int x); };

// FUNCTION: 00b7627b
int __stdcall F(int a, int b, Obj* o) { return o->M(b); }
