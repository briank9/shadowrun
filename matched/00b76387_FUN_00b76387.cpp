// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// DOES: [UI] Calls Msg_HandleXuiEvent (00b8e4b1) on the third argument with the second argument and returns its result; its address is used by Xui_RegisterSceneClasses.
// NAME: Xui_Call_Msg_HandleXuiEvent
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj { int M(int x); };

// FUNCTION: 00b76387
int __stdcall F(int a, int b, Obj* o) { return o->M(b); }
