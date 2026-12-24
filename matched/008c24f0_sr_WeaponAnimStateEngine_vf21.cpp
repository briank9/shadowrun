// STATUS: MATCH
// DOES: [Animation] Moves the animation of a weapon and the arms that hold it on to the next state and keeps the number of the running strike.
// NAME: sr::WeaponAnimStateEngine::UpdateState
extern int DAT_01959e5c;

struct TypeInfo { bool IsA(int t); };   // 0x488ca0
struct AnimCtl {
  void* vt;
  TypeInfo* type;      // +0x4
  bool Ready();        // 0x8c0520
  int GetCur();        // 0x8c0550
  void SetCur(int c);  // 0x8c0fc0
};
struct Anim {
  char pad_0[0x28];
  int state;           // +0x28
  char pad_2c[0xc];
  AnimCtl* ctl;        // +0x38
};

namespace sr {
struct StateEngine {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual Anim* Find(Anim* a, int s, int k);   // +0x50
  bool vf21();                 // 0x4b17a0
  int MapState(int s);         // 0x4b0660
};
struct WeaponAnimStateEngine : StateEngine {
  char pad_4[0x14];
  bool f18;
  char pad_19[0x3b];
  int state;       // +0x54
  char pad_58[0x4];
  int kind;        // +0x5c
  char pad_60[0x4];
  Anim* anim;      // +0x64
  bool vf21();
};

// FUNCTION: 008c24f0
bool WeaponAnimStateEngine::vf21()
{
  if (state == 0xe || state == 0xd)
    f18 = true;
  Anim* a = anim;
  if (a != 0 && a->ctl != 0 && a->ctl->type->IsA(DAT_01959e5c) && a->state != state && kind == 0x12) {
    AnimCtl* c = a->ctl;
    if (c == 0 || !c->Ready())
      return false;
    int cur = c->GetCur();
    int ms = MapState(state);
    Anim* n = Find(a, ms, kind);
    if (n != 0)
      n->ctl->SetCur(cur);
    return StateEngine::vf21();
  }
  bool r = StateEngine::vf21();
  f18 = false;
  return r;
}
}
