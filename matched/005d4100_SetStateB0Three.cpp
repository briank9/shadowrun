// STATUS: MATCH
// CStats::vf16: sets the dword at +0xb0 to 3
struct CStats { char pad_0[0xb0]; int field_54; void vf15(); void vf16(); };

// FUNCTION: 005d4100
void CStats::vf16() { field_54 = 3; }
