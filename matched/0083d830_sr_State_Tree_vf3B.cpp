// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to plant a Tree of Life; not where another tree is near.
// NAME: sr::State_Tree::GetDesire
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

typedef double Vec2;

struct Pool { char pad[0x8c]; struct Inner { unsigned Release(); } inner; };
struct Table { Pool* Lookup(); };
struct Entry { char pad[0x40]; bool f40; };
struct Data { char pad[0x94]; char list[0x16c]; int f200; };

#pragma pack(push, 4)
struct Obj {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79(); virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89(); virtual void s90(); virtual void s91(); virtual void s92(); virtual void s93(); virtual void s94(); virtual void s95(); virtual void s96(); virtual void s97(); virtual void s98(); virtual void s99(); virtual void s100(); virtual void s101(); virtual void s102();
  virtual Table* GetTable();   // slot 103 (0x19c)
  int pad4[11];
  Vec2 pos;            // +0x30
  char pad38[0x1d8 - 0x38];
  Data* data;          // +0x1d8
  bool CanUseActionSlot(int s);
  Entry* LookupFirst(int k);
};
#pragma pack(pop)

struct Clock { double Delta(); };
extern Clock* g_clock;

struct Finder { void* Find(void* p, float r, int x); };
extern Finder* g_finder;
struct Nearby { bool Has(void* h); };
extern Nearby* g_nearby;
extern int g_lookupKey;

struct Rnd {
  float v;
  bool Check(const Vec2& p, float t);
};

struct StateBase {
  virtual void v0();
  char pad4[0x1c];
  unsigned h;          // +0x20
  int pad24;
  bool f28;            // +0x28
  float f2c;           // +0x2c
  char pad30[0x1c];
  Rnd rnd;             // +0x4c
};

namespace sr {
struct State_Tree : StateBase {
  float vf3B();
};

// FUNCTION: 0083d830
float State_Tree::vf3B()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (!o->CanUseActionSlot(2) || o->data->f200 > 1)
    return 0.0f;
  Clock* c = g_clock;
  if (!f28 && c && c->Delta() < 5.0) {
    Pool* pl = o->GetTable()->Lookup();
    unsigned n = pl->inner.Release();
    rnd.v = 1.0f / (float)n;
    Vec2 p = o->pos;
    if (rnd.Check(p, 1.0f)) {
      Nearby* nb = g_nearby;
      Data* d = o->data;
      void* r = g_finder->Find(d->list, 0.0f, 0);
      if (!nb->Has(r))
        return f2c;
    }
  } else if (f28) {
    return f2c;
  }
  Entry* e = o->LookupFirst(g_lookupKey);
  if (!e || !e->f40)
    return 0.0f;
  return f2c;
}
}
