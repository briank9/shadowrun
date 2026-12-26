// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// DOES: [UI] Calls Obj_StateTransition (00b8ef96) on the third argument with the second argument and returns its result; its address is used by Xui_RegisterNineGridElement.
// NAME: Xui_Call_Obj_StateTransition
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj { int M(int x); };

// FUNCTION: 00b76397
int __stdcall F(int a, int b, Obj* o) { return o->M(b); }
