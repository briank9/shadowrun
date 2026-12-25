// STATUS: MATCH
// DOES: [Files] Writes three floats to a stream.
struct IObj { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(float* p, int n); };
// FUNCTION: 00471e50
void __stdcall F_471e50(IObj* o, const float* v) {
    float t;
    t = v[0]; o->s7(&t, 4);
    t = v[1]; o->s7(&t, 4);
    t = v[2]; o->s7(&t, 4);
}
