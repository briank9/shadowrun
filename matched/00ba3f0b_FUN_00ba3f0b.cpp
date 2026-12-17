// STATUS: MATCH (unlisted_3963: four-entry table lookup, index & 3, stdcall)
extern int g_tbl_ba3f0b[4];

// FUNCTION: 00ba3f0b
int __stdcall Get_ba3f0b(unsigned i) { return g_tbl_ba3f0b[i & 3]; }
