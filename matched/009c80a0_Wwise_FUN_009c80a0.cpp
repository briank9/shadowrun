// STATUS: MATCH (gen_clusters: I73)
// DOES: [Audio] Calls Obj_ReleaseSlotsAndSetState (009cca20) on the argument plus 20.
// NAME: Wwise_Call_Obj_ReleaseSlotsAndSetState
// cdecl `void F(X* p) { p->m.G(); }` (member at +0x14, thiscall tail jmp).
struct M { void G(); };
struct X { char pad[0x14]; M m; };

// FUNCTION: 009c80a0
void F_009c80a0(X* p) { p->m.G(); }
