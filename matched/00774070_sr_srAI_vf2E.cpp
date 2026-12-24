// STATUS: MATCH
// DOES: [AI] Reacts to a message about another character: when it belongs to an enemy AI, notes it as an opponent and takes a fresh look at it.
// NAME: sr::srAI::OnEnemyContact
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// NOTE: no-code knobs: J_ (x ? x : x) on the message id moves the scratch registers by one; the empty if/else on e raises its use count.
struct Checker { bool Check(); };                 // 0x5bfb10
struct HandleRef { int h; HandleRef() : h(0) {} struct Ent* Get(unsigned id); };  // 0x48e550
struct Type { bool IsA(unsigned t); };               // 0x488ca0
struct Key { int Lookup(); };                     // 0x4ea140
struct Item {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
  virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
  virtual void v54(); virtual Key* Rel(void* other);   // +0x154
  int pad_4; Type* type;
};
struct ItemList { Item* Get(); };                 // 0x4f1460
struct Ent { char pad_0[0x84]; ItemList items; };
struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void Activate(int a);  // +0x18
  char pad_4[0x492 - 4];
  bool upd;            // +0x492
  char pad_493[0x4ce - 0x493];
  bool active;         // +0x4ce
  char pad_4cf[0x4dd - 0x4cf];
  char f4dd;           // +0x4dd
  char f4de;           // +0x4de
  void UpdateStep();   // 0x5d1740
};
struct Listener {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void Notify(int a, Target* t);  // +0x10
};
struct Msg { char pad_0[0x10]; unsigned short id; };
extern unsigned g_itemType;   // 0x1279d84

namespace sr {
struct srAI {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
  virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
  virtual void v54(); virtual void* Self();   // +0x154
  char pad_4[0xae - 4];
  bool busy;               // +0xae
  char pad_af[0x184 - 0xaf];
  Listener* listener;      // +0x184
  char pad_188[0x1d8 - 0x188];
  Checker* checker;        // +0x1d8
  Target* MakeTarget(Item* it, int flags);  // 0x5c0a20
  Target* Attach(Ent* e, int a, float f);   // 0x5c50f0
  __forceinline bool Related(Item* it) { void* s = Self(); return it->Rel(s)->Lookup() == 1; }
  void vf2E(Msg* m);
};
}

// FUNCTION: 00774070
void sr::srAI::vf2E(Msg* m)
{
  
  if (!checker->Check()) return;
  if (busy) return;
  unsigned short id = m->id;
  if (id == 0) return;
  HandleRef ref;
  Ent* e = ref.Get(J_((unsigned)id));
  if (!e) return;
  if ((int)e > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
  Item* it = e->items.Get();
  if (!it) return;
  if (!it->type->IsA(g_itemType)) return;
  if (!Related(it)) return;
  Target* t = MakeTarget(it, 0);
  if (!t) {
    t = Attach(e, 0, 0.0f);
    if (!t) goto done;
    t->active = true;
    t->Activate(0);
  }
  if (!t->f4dd && !t->f4de) {
    t->upd = true;
    t->UpdateStep();
  }
done:
  listener->Notify(0xe, t);
}
