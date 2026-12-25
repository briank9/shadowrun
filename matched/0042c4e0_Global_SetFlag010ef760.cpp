// STATUS: MATCH
// DOES: [Menus] Sets the global byte at 0x10ef760 to 1.
// Global_SetFlag010ef760: stores 1 into a global byte
extern unsigned char g_flag_010ef760;                  // DAT_010ef760

// FUNCTION: 0042c4e0
void Global_SetFlag010ef760() { g_flag_010ef760 = 1; }
