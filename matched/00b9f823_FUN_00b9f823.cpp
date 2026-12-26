// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// DOES: [UI] Calls Xui_HandleMessage (00b9f645) on the third argument with the second argument and returns its result; its address is used by Xui_RegisterListClasses.
// NAME: Xui_Call_Xui_HandleMessage
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj { int M(int x); };

// FUNCTION: 00b9f823
int __stdcall F(int a, int b, Obj* o) { return o->M(b); }
