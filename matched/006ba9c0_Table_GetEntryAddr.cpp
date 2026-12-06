// STATUS: MATCH
extern char g_table_1941ab0[];

// FUNCTION: 006ba9c0
char* Table_GetEntryAddr(int param_1, int param_2) {
  return g_table_1941ab0 + (param_2 + param_1 * 4) * 0x60;
}
