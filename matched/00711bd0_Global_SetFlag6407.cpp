// STATUS: MATCH
// DOES: [Game modes] Sets the global byte at 0x11b6407 to 1; used by sr::srApplication::LoadGameType.
// Global_SetFlag010ef760: stores 1 into a global byte
extern unsigned char g_flag_011b6407;                  // DAT_010ef760

// FUNCTION: 00711bd0
void Global_SetFlag010ef760() { g_flag_011b6407 = 1; }
