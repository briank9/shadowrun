// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
int __cdecl CallHelper(int a, int b, int* out, int c, int d, int e);
struct Obj {
  char pad[8];
  unsigned short m_val;
  unsigned short m_cnt;
  int wrap(int a, int b, int c, int d, int e, int f);
};
// FUNCTION: 00551140
int Obj::wrap(int a, int b, int c, int d, int e, int f) {
  int r = CallHelper(a, b, &d, c, e, f);
  if (r != 0) {
    if (m_cnt == 0) {
      m_val = (unsigned short)a;
    }
    ++m_cnt;
    return r;
  }
  return 0;
}
