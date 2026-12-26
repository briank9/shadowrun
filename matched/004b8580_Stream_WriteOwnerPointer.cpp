// STATUS: 100.0% MATCH (int zero = 0; int n = owner + 8; Sub* r = s->GetSub(n, 4); r->Write(&zero, 4);)
// FLAGS: /O2 /Gy
// DOES: [Files] Asks the stream for an object by a key made from the given number plus 8, and writes a zero of 4 bytes to it: the version number in front of the data of a class.
// NAME: Stream_WriteVersionZero_004b8580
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
