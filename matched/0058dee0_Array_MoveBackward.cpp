// STATUS: 92.5% copies 16-byte records backward; last 2 instructions differ in the prologue (dest load order)
// Array_MoveBackward: copies 16-byte records backward from [first,last) so they end at dest.
// FUNCTION: 0058dee0
void Array_MoveBackward(int first, int last, int dest) {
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
      *(int*)(dn + 8) = *(int*)(diff + 8 + dn);
    } while (s != first);
  }
}
