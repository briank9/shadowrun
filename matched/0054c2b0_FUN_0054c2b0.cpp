// STATUS: MATCH
// DOES: [Rendering] Writes a record of 20 bytes and one more 4-byte value to a stream.
struct Sub { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual Sub* s7(char* p, int n); };
struct Ar { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual Sub* s7(char* p, int n); };
// FUNCTION: 0054c2b0
Ar* F_54c2b0(Ar* a, char* p) {
    Sub* s = a->s7(p, 8);
    s = s->s7(p + 8, 4);
    s = s->s7(p + 0xc, 4);
    s = s->s7(p + 0x10, 4);
    int z = 0;
    a->s7((char*)&z, 4);
    return a;
}
