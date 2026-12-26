// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// DOES: [UI] Calls Prop_SyncByMagicCode (00b76cb4) on the third argument with the second argument and returns its result; its address is used by XuiNavButton_Create.
// NAME: Xui_Call_Prop_SyncByMagicCode
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj { int M(int x); };

// FUNCTION: 00b780f3
int __stdcall F(int a, int b, Obj* o) { return o->M(b); }
