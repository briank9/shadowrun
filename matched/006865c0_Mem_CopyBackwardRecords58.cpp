// STATUS: 10.8% original loop sets dst-0x58 before the stores; ours biases the dst register (add eax,0x4c) across all do-while/while/char/int shapes tried
// FUNCTION: 006865c0
void __cdecl Mem_CopyBackwardRecords58_006865c0(unsigned first, unsigned last, unsigned dst) {
  if (first != last) {
    do {
      last = last - 0x58;
      dst = dst - 0x58;
      unsigned p = last != 0 ? last + 0x48 : 0;
      *(unsigned*)(dst + 0x48) = *(unsigned*)p;
      *(unsigned*)(dst + 0x4c) = *(unsigned*)(p + 4);
      *(char*)(dst + 4) = 0;
      *(unsigned*)(dst + 0x50) = *(unsigned*)(last + 0x50);
    } while (first != last);
  }
}
