// FLAGS: /O2 /Gy /EHsc
// STATUS: 40.6% k taken by reference (memory operand); the x87 fmul/fstp order still differs
struct Src { float f[10]; };
struct Out {
  float v[6];
  // FUNCTION: 009cf350
  Out* __thiscall Set(const Src* s, const float& k);
};
Out* Out::Set(const Src* s, const float& k) {
  *(unsigned int*)&v[0] = *(const unsigned int*)&s->f[6];
  v[1] = (s->f[0] - s->f[6]) * k;
  *(unsigned int*)&v[2] = *(const unsigned int*)&s->f[7];
  v[3] = (s->f[1] - s->f[7]) * k;
  *(unsigned int*)&v[4] = *(const unsigned int*)&s->f[9];
  v[5] = (s->f[3] - s->f[9]) * k;
  return this;
}
