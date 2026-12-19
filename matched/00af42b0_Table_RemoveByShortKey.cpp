// STATUS: 90.5%
struct Tbl { char pad_0[0xc]; char pad_1[2]; unsigned char count; char pad_2[3]; };
void __cdecl Table_RemoveSwapLastAndCompact(char* p, int idx);
// FUNCTION: 00af42b0
void __cdecl Table_RemoveByShortKey(unsigned p1, char* t, short key) {
  int n = ((Tbl*)t)->count;
  t += 0xc;
  for (int i = 0; i < n; ++i) {
    if (*(short*)(t + 6 + i * 8) == key) {
      Table_RemoveSwapLastAndCompact(t, i);
      return;
    }
  }
}
