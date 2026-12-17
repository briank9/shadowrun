// STATUS: 92.5% copies 16-byte records backward with a float tail; last 2 instructions differ (add vs sub encoding of the -0x10 steps, jump displacement)
// FLAGS: /O2 /Gy
// FUNCTION: 0059fab0
void Vec_MoveBackward16(int first, int last, int dest) {
  int d = dest;
  if (first != last) {
    int diff = last - dest;
    int s = last;
    do {
      int sn = s - 0x10;
      int dn = d - 0x10;
      d = dn;
      s = sn;
      *(int*)dn = *(int*)sn;
      *(int*)(dn + 4) = *(int*)(sn + 4);
      *(float*)(dn + 8) = *(float*)(diff + 8 + dn);
    } while (s != first);
  }
}
