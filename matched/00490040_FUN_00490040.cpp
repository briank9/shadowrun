// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: MATCH
// NAME: IO::DynamicStream::DynamicStream_00490040
// DOES: [Files] Creates a stream over a given piece of memory.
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
  c = a;
  a14 = a;
  b18 = b;
  s10 = a + cc;
  z4 = 0;
  f8 = 0;
  vt = (int)&g_vt_f1c938;
}
