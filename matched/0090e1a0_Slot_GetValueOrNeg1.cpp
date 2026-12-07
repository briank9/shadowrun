// STATUS: MATCH
extern char g_table[];

struct Slot {
  char pad_0[0xc];
  unsigned char flag;
  char pad_d[0xb0 - 0xd];
  int i0;
  int i1;
  int GetValueOrNeg1();
};

// FUNCTION: 0090e1a0
int Slot::GetValueOrNeg1() {
  if (flag == 0) return -1;
  if (i1 == -1) return -1;
  char* base = *(char**)(g_table + i0 * 48);
  return *(int*)(base + i1 * 48 + 0x28);
}
