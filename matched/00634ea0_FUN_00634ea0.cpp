// STATUS: MATCH
// DOES: [Network] Returns the first 32-bit value of the given record times 0x4c8 plus 0x153b788.
// cdecl: returns &g_table[*idx] with 0x4c8-byte elements (imul 0x4c8 + add global address).
struct Rec4c8 { char d[0x4c8]; };
extern Rec4c8 g_Table4c8[];
// FUNCTION: 00634ea0
Rec4c8* Tbl_At4c8(const int* idx) { return &g_Table4c8[*idx]; }
