// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// DOES: [UI] Calls UI_ParseButtonIndex (00b8dbfd) on the third argument with the second argument and returns its result; its address is used by XuiClass_RegisterMessageBoxScene.
// NAME: Xui_Call_UI_ParseButtonIndex
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj { int M(int x); };

// FUNCTION: 00b7634b
int __stdcall F(int a, int b, Obj* o) { return o->M(b); }
