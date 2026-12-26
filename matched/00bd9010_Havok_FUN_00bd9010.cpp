// STATUS: MATCH
// DOES: [Animation] Stores the second argument at +0x04 of the object and stores the 16-bit value at +0x12 of the second argument plus the first argument at +0x00.
// NAME: Havok_Obj_StoreValues_00bd9010
struct Rec_00bd9010 { char pad_0[0x12]; unsigned short w; };
struct Hv_00bd9010 { int f0; Rec_00bd9010* f4; void Set(int a, Rec_00bd9010* r); };
// FUNCTION: 00bd9010
void Hv_00bd9010::Set(int a, Rec_00bd9010* r) { f0 = a + r->w; f4 = r; }
