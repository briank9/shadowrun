// STATUS: MATCH
// FLAGS: /O2 /Gy
struct __declspec(align(16)) Buf60 { Buf60(int a); float d[12]; };
struct Thing { void Transform(Buf60* out, int a, int b, int c, int d); void Wrap(int p1, int p2, int p3, int p4, int p5); };
// FUNCTION: 00b71c60
void Thing::Wrap(int p1, int p2, int p3, int p4, int p5)
{
    Buf60 buf(p1);
    Transform(&buf, p2, p3, p4, p5);
}
