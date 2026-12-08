// STATUS: 7.7% original keeps dst in eax from the start (mov eax,[esp+0xc] before push esi); ours biases eax by +0x4c in every source shape tried
// FUNCTION: 00689020
void __cdecl Vec_CopyRecords58Bytes(unsigned first, unsigned last, unsigned dst) {
  if (first != last) {
    do {
      unsigned p = first != 0 ? first + 0x48 : 0;
      *(unsigned*)(dst + 0x48) = *(unsigned*)p;
      *(unsigned*)(dst + 0x4c) = *(unsigned*)(p + 4);
      *(char*)(dst + 4) = 0;
      *(unsigned*)(dst + 0x50) = *(unsigned*)(first + 0x50);
      first = first + 0x58;
      dst = dst + 0x58;
    } while (first != last);
  }
}
