// STATUS: MATCH (gen_clusters: I75)
// FLAGS: /O1 /Gy
// DOES: [UI] Member function form of the function that moves a timeline on by a time step.
// NAME: XuiTimeline_AdvanceMember_00b7f0d4
// thiscall `void F(float v) { G(this, v); }` (stdcall G; the float is pushed with fld/fstp).
void __stdcall G(void* p, float v);
struct X { void F(float v); };

// FUNCTION: 00b7f0d4
void X::F(float v) { G(this, v); }
