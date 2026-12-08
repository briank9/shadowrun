// STATUS: MATCH
// Thunk_CallB3ebd0AndB71ca0
__declspec(align(16)) struct Buf60 { float m[12]; void Compute(int a); };
struct S_00b71e40 {
  void DrawAxes(Buf60* b, float f, int i);
  void Thunk(int p1, float p2, int p3);
};
// FUNCTION: 00b71e40
void S_00b71e40::Thunk(int p1, float p2, int p3)
{
  Buf60 b;
  b.Compute(p1);
  DrawAxes(&b, p2, p3);
}
