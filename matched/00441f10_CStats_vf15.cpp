// STATUS: MATCH
// NAME: CStats::OnShown_00441f10
// DOES: [Menus] Sets the 32-bit value at offset 0x54 of the object to 2; virtual function 21 (OnShown) of CStats.
// CStats::vf15: sets the dword at +0x54 to 2
struct CStats { char pad_0[0x54]; int field_54; void vf15(); void vf16(); };

// FUNCTION: 00441f10
void CStats::vf15() { field_54 = 2; }
