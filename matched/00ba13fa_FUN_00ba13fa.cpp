// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] If the argument is less than 64, clears the value in the entry chosen by the argument (4 bytes each) of the global table at 01988a90.
extern unsigned g_tbl_00ba13fa[0x40];
// FUNCTION: 00ba13fa
void __stdcall Clear_00ba13fa(unsigned i) { if (i < 0x40) g_tbl_00ba13fa[i] = 0; }
