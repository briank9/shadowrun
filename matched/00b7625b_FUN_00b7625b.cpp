// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// DOES: [UI] Calls UI_HandleNodeEvent (00b924d6) on the third argument with the second argument and returns its result; its address is used by Xui_RegisterTransitionClasses.
// NAME: Xui_Call_UI_HandleNodeEvent
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj { int M(int x); };

// FUNCTION: 00b7625b
int __stdcall F(int a, int b, Obj* o) { return o->M(b); }
