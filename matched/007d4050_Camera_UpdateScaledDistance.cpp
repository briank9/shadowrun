// STATUS: MATCH
// DOES: [Physics] Sets two values of the body of a character by how far its skin is hardened; both are 0 when it is smoke.
// NAME: sr::Biped::UpdateHardeningPhysics
struct Curve { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
  virtual float Eval(float t); };
struct Ent { char pad[0x674]; float f674; char pad2[0x6a0 - 0x678]; Curve* c6a0; Curve* c6a4; };
struct Target { void SetPair(float a, float b); };
struct EntHandle { Ent* Resolve(); };
struct TgtHandle { Target* Resolve(); };
struct Cam {
  char pad[0x1c];
  EntHandle eh;      // 0x1c
  char pad2[0x60 - 0x1d];
  TgtHandle th;      // 0x60
  char pad3[0x8a0 - 0x64];
  float f8a0;
  char pad4[0x984 - 0x8a4];
  float f984;
  void UpdateScaledDistance(Ent* p);
};
// FUNCTION: 007d4050
void Cam::UpdateScaledDistance(Ent* p) {
  Ent* e = p;
  if (!e) e = eh.Resolve();
  if (e->f674 > 0.0f) {
    Target* t = th.Resolve();
    if (f984 >= 1.0f) {
      t->SetPair(0.0f, 0.0f);
      return;
    }
    float a = p->c6a4->Eval(f8a0);
    float b = p->c6a0->Eval(f8a0);
    t->SetPair(a, b);
  }
}
