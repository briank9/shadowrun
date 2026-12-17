// STATUS: 82.0% push edi is hoisted above the rem decrement in the original; cl keeps it below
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
