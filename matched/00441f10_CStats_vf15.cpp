// STATUS: MATCH
// CStats::vf15: sets the dword at +0x54 to 2
struct CStats { char pad_0[0x54]; int field_54; void vf15(); void vf16(); };

// FUNCTION: 00441f10
void CStats::vf15() { field_54 = 2; }
