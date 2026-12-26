// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// DOES: [UI] Calls Xui_HandleProgressMessage (00b90c84) on the third argument with the second argument and returns its result; its address is used by XuiProgressBar_Register.
// NAME: Xui_Call_Xui_HandleProgressMessage
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj { int M(int x); };

// FUNCTION: 00b762e3
int __stdcall F(int a, int b, Obj* o) { return o->M(b); }
