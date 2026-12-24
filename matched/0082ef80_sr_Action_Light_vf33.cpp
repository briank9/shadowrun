// STATUS: MATCH
// DOES: [Lights] Mission script action for the light with a given name: switches it on or off, changes its colour or sets one of its values.
// NAME: sr::Action_Light::Execute
struct R { void Set(int f); void Clear(int f); void Init(); void G(void* v); };
struct Svc {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void d6();
  virtual void d7();
  virtual void d8();
  virtual void d9();
  virtual void d10();
  virtual void d11();
  virtual void d12();
  virtual void d13();
  virtual void d14();
  virtual void d15();
  virtual void d16();
  virtual void d17();
  virtual void d18();
  virtual void d19();
  virtual void d20();
  virtual void d21();
  virtual R* Get(void* p);
};
extern Svc* g_svc;
struct Base { char pad[0x50]; bool done; void vf33(); };
struct Light : Base {
  char pad2[0x58 - 0x51];
  char f58[8];
  char v60[0x10];
  int mode;
  void vf33();
};

// FUNCTION: 0082ef80
void Light::vf33() {
  Base::vf33();
  if (!done) {
    if (mode != 4) {
      if (g_svc == 0) return;
      R* r = g_svc->Get(f58);
      switch (mode) {
      case 1: r->Set(0x400); break;
      case 2: r->Clear(0x400); break;
      case 3: r->Init(); break;
      case 5: r->G(v60); break;
      default: break;
      }
      done = true;
      return;
    }
    done = true;
  }
}
