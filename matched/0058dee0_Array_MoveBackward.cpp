// STATUS: 12.1% copies 16-byte records backward; ours keeps first/last/dest in ebx/edi/edx (stack locals), original uses esi/ecx/eax with edx = last-dest
// Array_MoveBackward: copies 16-byte records backward from [first,last) so they end at dest.
// FUNCTION: 0058dee0
void Array_MoveBackward(int first, int last, int dest) {
  if (first != last) {
    int d = dest;
    int s = last;
    do {
      int sn = s - 0x10;
      int dn = d - 0x10;
      *(int*)dn = *(int*)(s - 0x10);
      *(int*)(d - 0xc) = *(int*)(s - 0xc);
      *(int*)(d - 0x8) = *(int*)((last - dest) + 8 + dn);
      d = dn;
      s = sn;
    } while (sn != first);
  }
}
