// STATUS: 82.5% (base pointer and loop shape differ; original keeps t in esi and adds 0xc after reading the count)
struct Tbl {
  char pad_0[0xc];
  char pad_1[2];
  unsigned char count;                                 // +0x0e
  char pad_2[3];
};
void __cdecl Table_RemoveSwapLastAndCompact(char* p, int idx);

// FUNCTION: 00af42b0
void __cdecl Table_RemoveByShortKey(unsigned p1, Tbl* t, short key) {
  char* base = (char*)t + 0xc;
  int n = t->count;
  int i = 0;
  if (n > 0) {
    short* k = (short*)(base + 6);
    do {
      if (*k == key) {
        Table_RemoveSwapLastAndCompact(base, i);
        return;
      }
      i++;
      k += 4;
    } while (i < n);
  }
}
