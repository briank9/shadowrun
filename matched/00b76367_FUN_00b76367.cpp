// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// DOES: [UI] Calls Media_HandleStateMsg (00b91928) on the third argument with the second argument and returns its result; its address is used by Xui_RegisterPresenterClasses.
// NAME: Xui_Call_Media_HandleStateMsg
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj { int M(int x); };

// FUNCTION: 00b76367
int __stdcall F(int a, int b, Obj* o) { return o->M(b); }
