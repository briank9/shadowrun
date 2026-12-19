// COMPILER: 1310
struct Buf60 { void Compute(int a); char d[48]; };
struct Thing { void Transform(void* out, int a, int b, int c, int d); void Wrap(int p1, int p2, int p3, int p4, int p5); };
// FUNCTION: 00b71c60
void Thing::Wrap(int p1, int p2, int p3, int p4, int p5) {
  __declspec(align(16)) Buf60 buf;
  buf.Compute(p1);
  Transform(&buf, p2, p3, p4, p5);
}
