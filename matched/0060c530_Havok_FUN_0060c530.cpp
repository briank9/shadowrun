// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies the start, end and filter of a ray.
// NAME: HavokRayInput_CopyFrom
struct Src {
  float f[8];
  unsigned char b;
  int i;
};
struct Dst {
  float f[8];
  unsigned char b;
  int i;
  Dst& Copy(const Src* s);
};

// FUNCTION: 0060c530
Dst& Dst::Copy(const Src* s) {
  f[0] = s->f[0];
  f[1] = s->f[1];
  f[2] = s->f[2];
  f[3] = s->f[3];
  f[4] = s->f[4];
  f[5] = s->f[5];
  f[6] = s->f[6];
  f[7] = s->f[7];
  b = s->b;
  i = s->i;
  return *this;
}
