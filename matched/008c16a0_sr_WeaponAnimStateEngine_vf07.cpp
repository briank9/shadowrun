// STATUS: MATCH
// DOES: [Animation] Puts the animation of a weapon and the arms that hold it back to the start, together with the running overlays.
// NAME: sr::WeaponAnimStateEngine::Reset
struct Item { int pad_0[2]; int f8; };
struct Anim {
  virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
  virtual void Reset();                          // +0x10
  int f4;
  Item* items[9];                                // +0x08
  int count;                                     // +0x2c
};
struct AnimSet { char pad_0[0x24]; Anim* def; };

struct AnimStateEngineBase { void vf07(); };   // 0x4afb00

struct WeaponAnimStateEngine : AnimStateEngineBase {
  char pad_0[0x74];
  AnimSet* set74;
  AnimSet* set78;
  char pad_7c[0x70];
  Anim* cur;                                     // +0xec
  Anim* cur2;                                    // +0xf0
  void vf07();
};

// FUNCTION: 008c16a0
void WeaponAnimStateEngine::vf07()
{
  if (cur != 0 && cur != set74->def) {
    for (int i = 0; i < cur->count; i++)
      cur->items[i]->f8 = 0;
    cur->Reset();
  }
  if (cur2 != 0 && cur2 != set78->def) {
    for (int i = 0; i < cur2->count; i++)
      cur2->items[i]->f8 = 0;
    cur2->Reset();
  }
  AnimStateEngineBase::vf07();
}
