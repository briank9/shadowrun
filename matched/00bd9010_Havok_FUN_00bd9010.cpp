// STATUS: MATCH
struct Rec_00bd9010 { char pad_0[0x12]; unsigned short w; };
struct Hv_00bd9010 { int f0; Rec_00bd9010* f4; void Set(int a, Rec_00bd9010* r); };
// FUNCTION: 00bd9010
void Hv_00bd9010::Set(int a, Rec_00bd9010* r) { f0 = a + r->w; f4 = r; }
