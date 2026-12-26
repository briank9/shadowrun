// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// DOES: [UI] Calls XuiList::OnMessage (00b93564) on the third argument with the second argument and returns its result; its address is used by Xui_RegisterBaseClasses.
// NAME: Xui_Call_OnMessage
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj { int M(int x); };

// FUNCTION: 00b7628b
int __stdcall F(int a, int b, Obj* o) { return o->M(b); }
