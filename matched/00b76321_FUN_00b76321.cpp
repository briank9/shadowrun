// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// DOES: [UI] Calls Xui_HandleTypeEvent (00b8f0ab) with the second argument and returns its result; its address is used by XuiCaret_Register.
// NAME: Xui_Call_Xui_HandleTypeEvent
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj { int M(int x); };

// FUNCTION: 00b76321
int __stdcall F(int a, int b, Obj* o) { return o->M(b); }
