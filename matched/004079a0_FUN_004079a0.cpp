// STATUS: MATCH (automatch: twin of 0042c4e0)
// DOES: [Core] Sets the global byte at 0x1279731 to 1.
// FUN_004079a0: stores 1 into a global byte
extern unsigned char g_flag_01279731;                  // DAT_010ef760

// FUNCTION: 004079a0
void FUN_004079a0() { g_flag_01279731 = 1; }
