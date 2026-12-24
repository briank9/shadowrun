// STATUS: MATCH
// DOES: [Bots] Gives a bot player its character and adds it to the bots of its team.
// NAME: sr::botPlayer::BindCharacter
struct Item;
struct ItemRef { unsigned h; Item* Get(); };         // 0x4f1460
struct Item { int v0; unsigned h; };
struct Src { char pad_0[0x20]; unsigned a; unsigned b; char pad_28[0x84 - 0x28]; ItemRef ref; };
struct Settings { char pad_0[0x10d]; char enabled; };
extern Settings* g_settings;                       // 0x1279074
struct Target {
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
  virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void Set(Item* it); // +0x13c
};
struct Key { int k; };
struct Registry { Target* Find(Key* k); };         // 0x591fe0
extern Registry* g_registry;                       // 0x127905c

namespace sr {
struct srPlayer {
  void vf2B(Src* s, int p);                        // 0x77d910
};
struct botPlayer : srPlayer {
  char pad_0[0x118];
  ItemRef item;                                    // +0x118
  char pad_11c[0x128 - 0x11c];
  Key key;                                         // +0x128
  char pad_12c[0x558 - 0x12c];
  unsigned a;                                      // +0x558
  unsigned b;                                      // +0x55c
  char flag;                                       // +0x560
  void vf2B(Src* s, int p);
};
}

// FUNCTION: 008fb580
void sr::botPlayer::vf2B(Src* s, int p)
{
  srPlayer::vf2B(s, p);
  a = s->a;
  b = s->b;
  if (g_settings->enabled) {
    Item* it = s->ref.Get();
    ItemRef* r = &item;
    if (it) r->h = it->h; else r->h = 0;
    if (!flag) {
      Target* t = g_registry->Find(&key);
      Item* i = r->Get();
      t->Set(i);
    }
  }
}
