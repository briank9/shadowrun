// STATUS: MATCH
struct Inner5012 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void Run(float f); };
struct Outer5012 { char pad[0xa0]; Inner5012 in; void Fn(float f); };
// FUNCTION: 00ab2730
void Outer5012::Fn(float f) {
  in.Run(f);
}
