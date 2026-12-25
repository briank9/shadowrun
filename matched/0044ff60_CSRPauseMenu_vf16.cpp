// STATUS: MATCH
// DOES: [Shared] Sets the 32-bit value at offset 0x54 of the object to 3.
// CStats::vf16: sets the dword at +0x54 to 3
struct CStats { char pad_0[0x54]; int field_54; void vf15(); void vf16(); };

// FUNCTION: 0044ff60
void CStats::vf16() { field_54 = 3; }
