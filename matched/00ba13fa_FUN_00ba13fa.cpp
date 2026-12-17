// FLAGS: /O1 /Gy
// STATUS: MATCH
extern unsigned g_tbl_00ba13fa[0x40];
// FUNCTION: 00ba13fa
void __stdcall Clear_00ba13fa(unsigned i) { if (i < 0x40) g_tbl_00ba13fa[i] = 0; }
