// STATUS: MATCH
// DOES: [Rendering] Returns an entry of a table of start numbers, plus the second argument when that is less than the first.
// Table_IndexWithOffset: small table {0,1,3,6} indexed by param_1 (1-based, so entry param_1-1),
// plus param_2, which is cleared when param_1 <= param_2. The original builds the table on the stack.
// FLAGS: /O2 /Gy
// FUNCTION: 0053a340
int __stdcall Table_IndexWithOffset(int param_1, int param_2) {
  int table[4];
  table[0] = 0;
  table[1] = 1;
  table[2] = 3;
  table[3] = 6;
  if (param_2 >= param_1) {
    param_2 = 0;
  }
  return table[param_1 - 1] + param_2;
}
