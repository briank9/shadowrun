// STATUS: MATCH
// DOES: [AI] Hears that an opponent did something; sets a delay for the reaction that depends on the distance.
// NAME: sr::srAI::OnTargetStimulus
struct Checker { bool Check(); };                 // 0x5bfb10
struct HandleRef { int h; HandleRef() : h(0) {} struct Ent* Get(unsigned short id); };  // 0x48e550
struct Type { bool IsA(unsigned t); };               // 0x488ca0
struct Item { char pad_0[8]; Type* type; };
struct ItemList { Item* Get(); };                 // 0x4f1460
struct Ent { char pad_0[0x84]; ItemList items; };
struct Pos { char pad_0[0xc]; float distSq; };
struct Target {
  bool Flag();                                    // 0x5ce750
  Pos* GetPos();                                  // 0x5bd860
  void SetTimerPair(float a, float b);            // 0x9575c0
};
struct Listener {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void Notify(int a, Target* t);  // +0x70
};
struct Msg { char pad_0[0x10]; unsigned short id; char pad_12[2]; int value; };
extern unsigned g_itemType;   // 0x1279d84
struct RandObj { bool Check(float* p, float v); int d[4]; };   // 0xbc24f0
struct MinMax { float lo; float hi; };
float Math_LerpWithFactor(MinMax r);                            // 0x4b2600
struct Range { MinMax mm; RandObj rnd; float dist; };   // 0x1c bytes

namespace sr {
struct srAI {
  char pad_0[0x30];
  double time;             // +0x30
  char pad_38[0x180 - 0x38];
  Listener* listener;      // +0x180
  char pad_184[0x1d8 - 0x184];
  Checker* checker;        // +0x1d8
  char pad_1dc[0x3b0 - 0x1dc];
  Range near_;             // +0x3b0
  Range far_;              // +0x3cc
  Target* MakeTarget(Item* it, int flags);  // 0x5c0a20
  void vf2B(Msg* m);
};
}

// FUNCTION: 00773400
void sr::srAI::vf2B(Msg* m)
{
  if (!checker->Check()) return;
  HandleRef ref;
  Ent* e = ref.Get(m->id);
  if (!e) return;
  Item* it = e->items.Get();
  if (!it) return;
  unsigned g = g_itemType;
  if (!it->type->IsA(g)) return;
  Target* t = MakeTarget(it, 0);
  if (!t) return;
  if (!t->Flag()) return;
  listener->Notify(m->value, t);
  if (m->value != 1) return;
  float a = 0.0f;
  float b = 0.0f;
  float d = t->GetPos()->distSq;
  if (d > near_.dist * near_.dist) {
    float v = (float)time;
    if (near_.rnd.Check(&v, 1.0f))
      a = Math_LerpWithFactor(near_.mm);
  }
  float d2 = t->GetPos()->distSq;
  if (d2 < far_.dist * far_.dist) {
    float v = (float)time;
    if (far_.rnd.Check(&v, 1.0f))
      b = Math_LerpWithFactor(far_.mm);
  }
  t->SetTimerPair(a, b);
}
