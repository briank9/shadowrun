// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// DOES: [UI] Calls Prop_ReadByTypeCode (00b8be80) on the third argument with the second argument and returns its result; its address is used by Xui_ClassLookupCanvas.
// NAME: Xui_Call_Prop_ReadByTypeCode
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj { int M(int x); };

// FUNCTION: 00b760ec
int __stdcall F(int a, int b, Obj* o) { return o->M(b); }
