// STATUS: MATCH (gen_clusters: I75)
// FLAGS: /O1 /Gy
// DOES: [UI] Writes a number with the highest byte first.
// NAME: XuiStream_WriteFloatBE
// thiscall `void F(float v) { G(this, v); }` (stdcall G; the float is pushed with fld/fstp).
void __stdcall G(void* p, float v);
struct X { void F(float v); };

// FUNCTION: 00b861c4
void X::F(float v) { G(this, v); }
