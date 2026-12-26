// STATUS: MATCH (unlisted_3963: four-entry table lookup, index & 3, stdcall)
// DOES: [UI] Returns the value in the entry chosen by the low 2 bits of the argument (4 bytes each) of the global table at 00ff3598.
// NAME: Xui_Get_Computed_00ba3f0b
extern int g_tbl_ba3f0b[4];

// FUNCTION: 00ba3f0b
int __stdcall Get_ba3f0b(unsigned i) { return g_tbl_ba3f0b[i & 3]; }
