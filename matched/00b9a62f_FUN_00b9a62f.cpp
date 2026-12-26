// STATUS: MATCH
// DOES: [UI] Stores the second argument at +0x18 of the first argument.
// NAME: Xui_Obj_StoreValues_00b9a62f
struct Obj18 { char pad_0[0x18]; int f18; };
// FUNCTION: 00b9a62f
void __stdcall SetF18(Obj18* o, int v) { o->f18 = v; }
