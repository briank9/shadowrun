// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Stores the second argument times the third argument at +0x1c of the first argument.
// NAME: Havok_Obj_StoreValues_00bdeb40
struct FV2 { char pad[0x1c]; float w; };
// FUNCTION: 00bdeb40
void Mul12b(FV2* out, float a, float b) { out->w = a * b; }
