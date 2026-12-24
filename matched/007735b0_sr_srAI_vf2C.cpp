// STATUS: MATCH
// DOES: [AI] Hears about an action of an opponent, without a delay for the reaction.
// NAME: sr::srAI::OnTargetStimulusSimple
struct Checker { bool Check(); };                 // 0x5bfb10
struct HandleRef { int h; HandleRef() : h(0) {} struct Ent* Get(unsigned short id); };  // 0x48e550
struct Type { bool IsA(unsigned t); };               // 0x488ca0
struct Item { char pad_0[8]; Type* type; };
struct ItemList { Item* Get(); };                 // 0x4f1460
struct Ent { char pad_0[0x84]; ItemList items; };
struct Target { bool Flag(); };                   // 0x5ce750
struct Listener {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void Notify(int a, Target* t);  // +0x74
};
struct Msg { char pad_0[0x10]; unsigned short id; char pad_12[2]; int value; };
extern unsigned g_itemType;   // 0x1279d84

namespace sr {
struct srAI {
  char pad_0[0x180];
  Listener* listener;      // +0x180
  char pad_184[0x1d8 - 0x184];
  Checker* checker;        // +0x1d8
  Target* MakeTarget(Item* it, int flags);  // 0x5c0a20
  void vf2C(Msg* m);
};
}

// FUNCTION: 007735b0
void sr::srAI::vf2C(Msg* m)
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
}
