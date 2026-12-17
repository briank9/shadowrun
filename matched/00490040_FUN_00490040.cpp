// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: 88.9% - the original loads b into edx before a into ecx and reloads edx with cc later; the extern vtable store matches, only that register order differs
extern char g_vt_f1c938;
struct Rec3 {
  int vt;
  int z4;
  unsigned char f8;
  int c;
  int s10;
  int a14;
  int b18;
  Rec3(int a, int b, int cc);
};
// FUNCTION: 00490040
Rec3::Rec3(int a, int b, int cc) {
  b18 = b;
  c = a;
  a14 = a;
  s10 = a + cc;
  z4 = 0;
  f8 = 0;
  vt = (int)&g_vt_f1c938;
}
