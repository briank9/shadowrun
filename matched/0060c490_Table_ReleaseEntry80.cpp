// STATUS: MATCH (returns the callee's result (add esp,4 not pop ecx))
// DOES: [Physics] Returns the game object of the body that the chosen ray of a group has hit (128 bytes for each result).
int __cdecl Check_MatchTypeAndDispatch(int v);
struct Table {
  char pad_0[0x10];
  char* base_10;
  int ReleaseEntry80(int idx);
};
// FUNCTION: 0060c490
int Table::ReleaseEntry80(int idx) {
  int v = *(int*)(base_10 + (idx << 7) + 0x60);
  v = v ? v : v;
  return Check_MatchTypeAndDispatch(v);
}
