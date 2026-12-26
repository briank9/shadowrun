// FLAGS: /O1 /Gy
// STATUS: MATCH (gen_clusters: D11)
// DOES: [UI] Calls UI_InitSliderControl (00b90eb4) on the third argument with the second argument and returns its result; its address is used by Xui_RegisterControlClasses.
// NAME: Xui_Call_UI_InitSliderControl
// /O1 library stdcall forwarder: (a, b, obj) -> obj->M(b).
struct Obj { int M(int x); };

// FUNCTION: 00b762f3
int __stdcall F(int a, int b, Obj* o) { return o->M(b); }
