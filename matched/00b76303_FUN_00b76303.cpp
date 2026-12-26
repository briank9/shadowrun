// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// DOES: [UI] Calls Msg_HandleTypedEvent (00b9693a) on the third argument with the second argument and returns its result; its address is used by XuiControls_RegisterClasses.
// NAME: Xui_Call_Msg_HandleTypedEvent
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj { int M(int x); };

// FUNCTION: 00b76303
int __stdcall F(int a, int b, Obj* o) { return o->M(b); }
