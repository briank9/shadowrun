// STATUS: PARTIAL
// Havok_FUN_00a96c80 (00a96c80)
struct Vec {
  int x, y;
  Vec(int a, int* g, int b);
};
extern int g_00fd2fec;
extern "C" void __cdecl f_a96c10(Vec* a, Vec* b);
// FUNCTION: 00a96c80 _Havok_FUN_00a96c80
extern "C" void __cdecl Havok_FUN_00a96c80(int a, int b, int c) {
  Vec v1(b, &g_00fd2fec, c);
  Vec v2(b, &g_00fd2fec, a);
  f_a96c10(&v1, &v2);
}
