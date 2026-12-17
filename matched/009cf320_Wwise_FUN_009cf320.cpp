// FLAGS: /O2 /Gy /EHsc
// STATUS: 51.0% - x87 statement order found (fmul k memory operand); the k load is still hoisted
// Thiscall: writes a 4-float record from a source record and a scale (x87 float math, no SSE2).
union FI { float f; int i; };
struct Src { FI v[16]; };
struct Out {
  FI v[4];
  Out* Fill(const Src* s, float k);
};
// FUNCTION: 009cf320
Out* Out::Fill(const Src* s, float k) {
  v[0].i = s->v[6].i;
  v[1].f = (s->v[0].f - s->v[6].f) * k;
  v[3].f = (s->v[3].f - s->v[9].f) * k;
  v[2].i = s->v[9].i;
  return this;
}
