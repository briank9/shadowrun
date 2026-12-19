// STATUS: MATCH (return Check_MatchTypeAndDispatch(m_b0) (__cdecl int return))
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 0x0076eb60
extern int __cdecl Check_MatchTypeAndDispatch(int v);
struct Obj {
  char pad[0xb0];
  int m_b0;
  int Wrap();
};
int Obj::Wrap() {
  return Check_MatchTypeAndDispatch(m_b0);
}
