// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Stores the second argument times the third argument at +0x0c of the first argument.
// NAME: Havok_Obj_StoreValues_00bdeb30
struct FV { char pad[0xc]; float w; };
// FUNCTION: 00bdeb30
void Mul12(FV* out, float a, float b) { out->w = a * b; }
