// STATUS: MATCH
// DOES: [AI] Returns an entry of the fixed table at 0xf2e530 with four numbers in each row.
// Table_Lookup2DDword: flat 2D dword table lookup, index = b + a*4 into the global table at 0xf2de38.
extern int g_table_f2e530[];

// FUNCTION: 005fcc70
int __cdecl Table_Lookup2DDword(int a, int b) {
  return g_table_f2e530[b + a * 4];
}
