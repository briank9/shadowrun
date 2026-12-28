// STATUS: MATCH
// DOES: [Core] Gives out the address of one entry of an array of 24-byte records.
// NAME: Record24_GetAddress_008a4e10
// FUNCTION: 008a4e10
struct E24 { int v[6]; };
struct H24 { E24* base; void Get(E24** out, int idx); };
void H24::Get(E24** out, int idx) { *out = base + idx; }
