// STATUS: MATCH
// DOES: [AI] Sets the 32-bit value at offset 0x1a0 of the object to 2; used by gaia::PathManager::CancelSearch.
// CStats::vf15: sets the dword at +0x1a0 to 2
struct CStats { char pad_0[0x1a0]; int field_54; void vf15(); void vf16(); };

// FUNCTION: 005d1a80
void CStats::vf15() { field_54 = 2; }
