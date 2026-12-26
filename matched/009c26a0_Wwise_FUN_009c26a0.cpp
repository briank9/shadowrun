// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the switch group and the switch of the action from bank data.
// NAME: Wwise::ActionSetSwitch_ReadValues_009c26a0
struct Reader2_9c26a0 {
  char pad_0[0x24];
  unsigned int f24;
  unsigned int f28;
  int Read2(unsigned int** cur, int* rem);
};
// FUNCTION: 009c26a0
int Reader2_9c26a0::Read2(unsigned int** cur, int* rem) {
  unsigned int* p = *cur;
  unsigned int v1 = *p;
  *cur = p + 1;
  *rem -= 4;
  f24 = v1;
  unsigned int* q = *cur;
  unsigned int v2 = *q;
  *cur = q + 1;
  *rem -= 4;
  f28 = v2;
  return 1;
}
