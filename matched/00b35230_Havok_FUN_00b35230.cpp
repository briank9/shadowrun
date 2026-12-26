// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Stores the second argument in the list entry chosen by the first argument (8 bytes each, list at +0x00 of the object).
// NAME: Havok_Obj_StoreValues_00b35230
struct Ent { float v; int pad; };
struct Arr { void Set(int i, float v); };
// FUNCTION: 00b35230
void Arr::Set(int i, float v) { ((Ent*)this)[i].v = v; }
