// STATUS: MATCH
// DOES: [AI] Per-frame update that keeps a bot in its calm mood.
// NAME: sr::State_Calm::Update
struct Target {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Vf6(int a, int b, int c);
};

struct Holder {
  char pad_0[0x184];
  Target* target;
};

struct Sub20 {
  char pad_0[1];
  Holder* GetHolder();
};

struct Ctl {
  char pad_0[0x20];
  Sub20 s20;
  char pad_21[7];
  char f28;
  void Init();
  bool Method();
};

// FUNCTION: 00836eb0
bool Ctl::Method() {
  Init();
  if (f28 != 0) {
    Holder* h = s20.GetHolder();
    Target* t = h->target;
    t->Vf6(1, 0, 0);
  }
  return true;
}
