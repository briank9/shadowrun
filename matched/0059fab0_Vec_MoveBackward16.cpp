// STATUS: 5.2% same shape as Array_MoveBackward; float third copy; ours keeps loop vars in different registers
// FUNCTION: 0059fab0
void Vec_MoveBackward16(int first, int last, int dest) {
  if (first != last) {
    int diff = last - dest;
    int d = dest;
    int s = last;
    int sn;
    do {
      sn = s - 0x10;
      int dn = d - 0x10;
      *(int*)dn = *(int*)(s - 0x10);
      *(int*)(d - 0xc) = *(int*)(s - 0xc);
      *(float*)(d - 0x8) = *(float*)(diff + dn + 8);
      d = dn;
      s = sn;
    } while (sn != first);
  }
}
