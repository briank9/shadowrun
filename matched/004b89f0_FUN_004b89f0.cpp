// STATUS: MATCH
// FUN_004b89f0: returns base(+0x14) + 2 * table(+0xc)[index]; thiscall with one stack arg.
struct Tbl {
  char pad_0[0xc];
  int* table;
  char pad_10[4];
  int base;
  int Offset2x(int index);
};

// FUNCTION: 004b89f0
int Tbl::Offset2x(int index) {
  return base + table[index] * 2;
}
