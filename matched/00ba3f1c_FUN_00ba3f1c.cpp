// STATUS: MATCH
// DOES: [UI] Returns the value in the entry chosen by bits 2 to 3 of the argument (4 bytes each) of the global table at 00ff3598.
// NAME: Xui_Get_Computed_00ba3f1c
extern int g_tbl_00ba3f1c[4];
// FUNCTION: 00ba3f1c
int __stdcall Pick_00ba3f1c(unsigned x) { return g_tbl_00ba3f1c[(x >> 2) & 3]; }
