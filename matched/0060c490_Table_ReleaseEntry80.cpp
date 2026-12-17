// STATUS: 80.8% temp in eax (int v = ...; v = v ? v : v;) fixed the register; ours is 24 bytes vs 26: cdecl cleanup is pop ecx where the original has add esp,4 (flags /O1 or /O2 /Oy- do not fix it)
void __cdecl Check_MatchTypeAndDispatch(int v);
struct Table {
  char pad_0[0x10];
  char* base_10;
  void ReleaseEntry80(int idx);
};
// FUNCTION: 0060c490
void Table::ReleaseEntry80(int idx) {
  int v = *(int*)(base_10 + (idx << 7) + 0x60);
  v = v ? v : v;
  Check_MatchTypeAndDispatch(v);
}
