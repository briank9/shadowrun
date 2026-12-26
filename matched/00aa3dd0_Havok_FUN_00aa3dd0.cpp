// STATUS: MATCH
// DOES: [Containers] Returns an entry of a table of bytes with 9 columns.
// NAME: Table9_Get_00aa3dd0
struct Tab { char pad_0[0x1aa0]; unsigned char t[0x100]; unsigned char Get(int i, int j); };
// FUNCTION: 00aa3dd0
unsigned char Tab::Get(int i, int j) { return t[i * 9 + j]; }
