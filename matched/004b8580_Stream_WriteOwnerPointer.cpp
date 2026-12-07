// STATUS: 3.3% same frame difference as 0046df80 (push ecx slot plus pushes)
struct Sub {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Write(int* data, int n);   // slot 7 (0x1c)
};
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual Sub* GetSub();                  // slot 7 (0x1c)
};

struct OwnerHolder {
  char pad_0[4];
  int owner;
  void WriteOwnerPointer(Stream* s, int unused);
};

// FUNCTION: 004b8580
void OwnerHolder::WriteOwnerPointer(Stream* s, int unused) {
  int a[3];
  a[0] = owner + 8;
  a[1] = 4;
  a[2] = 0;
  Sub* r = s->GetSub();
  r->Write(a, 4);
}
