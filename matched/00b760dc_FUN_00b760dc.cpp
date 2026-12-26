// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// DOES: [UI] Calls Obj_HandleStateMsg (00b94de0) on the third argument with the second argument and returns its result; its address is used by Xui_RegisterHandlers_00b7d901.
// NAME: Xui_Call_Obj_HandleStateMsg
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj { int M(int x); };

// FUNCTION: 00b760dc
int __stdcall F(int a, int b, Obj* o) { return o->M(b); }
