// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Physics] Stores the argument at +0x04 of the value in eax.
// NAME: Havok_Obj_StoreValues_00c18040
struct Hk_c18040 { char pad_0[4]; float f4; };
// FUNCTION: 00c18040 ?Hk_c18040_body@@YAXPAUHk_c18040@@M@Z
static __declspec(noinline) void Hk_c18040_body(Hk_c18040* p, float v) { p->f4 = v; }
void Havok_c18040_user(Hk_c18040* p, float v) { Hk_c18040_body(p, v); Hk_c18040_body(p, v + 1.0f); }
