// STATUS: MATCH
// DOES: [Network] Sets one switch in the second table for finding network errors (0x12791d8).
extern unsigned char g_012791d8;                       // DAT_012791d8
// FUNCTION: 004f5e40
void Table_SetByteAt(int i, unsigned char v) { (&g_012791d8)[i] = v; }
