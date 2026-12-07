// STATUS: 3.3% frame: original keeps a push ecx slot plus two pushes for the 3-int array; ours uses sub esp,12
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

struct SizeHolder {
  char pad_0[8];
  int size;
  void WriteSizeWord(Stream* s, int unused);
};

// FUNCTION: 0046df80
void SizeHolder::WriteSizeWord(Stream* s, int unused) {
  int a[3];
  a[0] = size + 8;
  a[1] = 4;
  a[2] = 0;
  Sub* r = s->GetSub();
  r->Write(a, 4);
}
