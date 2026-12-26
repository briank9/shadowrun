// STATUS: MATCH
// DOES: [UI] Stores the argument at +0xcc of the object and returns 0; its address is used by memcpy.
// NAME: Xui_SetValue_cc
// this->x = v; return 0;  (thiscall, field at +0xcc)
struct Obj { char pad_0[0xcc]; int x; int Set(int v); };
// FUNCTION: 00ba2a73
int Obj::Set(int v) { x = v; return 0; }
