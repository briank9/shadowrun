// STATUS: 100.0% MATCH (int zero = 0; int n = owner + 8; Sub* r = s->GetSub(n, 4); r->Write(&zero, 4);)
// FLAGS: /O2 /Gy
struct Sub {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Write(int* data, int n);
};
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual Sub* GetSub(int a, int b);
};
struct OwnerHolder {
  char pad_0[4];
  int owner;
  void WriteOwnerPointer(Stream* s, int unused);
};

// FUNCTION: 004b8580
void OwnerHolder::WriteOwnerPointer(Stream* s, int unused) {
  int zero = 0;
  int n = owner + 8;
  Sub* r = s->GetSub(n, 4);
  r->Write(&zero, 4);
}
