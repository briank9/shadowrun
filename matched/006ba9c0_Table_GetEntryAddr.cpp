// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of the array of 4-byte entries that starts at the given address times 0x60 plus 0x1941ab0.
extern char g_table_1941ab0[];

// FUNCTION: 006ba9c0
char* Table_GetEntryAddr(int param_1, int param_2) {
  return g_table_1941ab0 + (param_2 + param_1 * 4) * 0x60;
}
