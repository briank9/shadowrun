// STATUS: MATCH
// Table_Lookup2DDword: flat 2D dword table lookup, index = b + a*4 into the global table at 0xf2de38.
extern int g_table_f2de38[];

// FUNCTION: 005fcc70
int __cdecl Table_Lookup2DDword(int a, int b) {
  return g_table_f2de38[b + a * 4];
}
