// STATUS: MATCH
// DOES: [Economy] Gives a player the spells and tech of the chosen race and puts the first three into the quick slots.
// NAME: sr::srGameType::GiveRaceAbilities
struct Key8 { int lo; int hi; Key8(const Key8& o) : lo(o.lo), hi(o.hi) {} };

struct Player {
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
  virtual Key8* GetKey();   // +0xc0
};

struct Info {
  char pad_0[0x2c];
  unsigned* begin;   // +0x2c
  unsigned* end;     // +0x30
  char pad_34[0x8];
  unsigned a;        // +0x3c
  unsigned b;        // +0x40
  unsigned c;        // +0x44
};

struct Mgr {
  void AddSmall(Player* p, unsigned id, int one, int slot);   // 0x726570
  void AddBig(Player* p, unsigned id, int one, int slot);     // 0x726620
};
extern Mgr* g_mgr;

static inline void Give(Mgr* m, Player* p, unsigned id, int slot)
{
  if (id <= 8) m->AddSmall(p, id, 1, slot);
  else m->AddBig(p, id, 1, slot);
}

namespace sr {
struct srGameType {
  void vf39(int id, Player* p);
  Info* Lookup(int id);   // 0x7577e0
  Info* Find(Key8 k);     // 0x7551b0
};
}

// FUNCTION: 00757ac0
void sr::srGameType::vf39(int id, Player* p)
{
  Info* i;
  if (id != 0) {
    i = Lookup(id);
  } else {
    if (!p) return;
    i = Find(*p->GetKey());
  }
  if (i) {
    Mgr* m = g_mgr;
    if (i->a != 0xffffffff) Give(m, p, i->a, 0);
    if (i->b != 0xffffffff) Give(m, p, i->b, 1);
    if (i->c != 0xffffffff) Give(m, p, i->c, 2);
    unsigned* e = i->end;
    for (unsigned* it = i->begin; it != e; ++it)
      Give(m, p, *it, -1);
  }
}
