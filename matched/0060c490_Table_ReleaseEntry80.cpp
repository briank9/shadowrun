// STATUS: 73.1% Table entry release; original uses mov eax temp and add esp,4 (cdecl) where we get push edx and pop ecx
void __cdecl Check_MatchTypeAndDispatch(int v);

struct Table {
  char pad_0[0x10];
  char* base_10;
  void ReleaseEntry80(int idx);
};

// FUNCTION: 0060c490
void Table::ReleaseEntry80(int idx) {
  Check_MatchTypeAndDispatch(*(int*)(base_10 + (idx << 7) + 0x60));
}
