// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot that fetches ammunition: goes to the nearest suitable weapon or item.
// NAME: sr::Bot_Ammo::Update
struct Node {
  int pad_0;
  unsigned h;                         // +0x4
  bool CanActivate();                 // 0x8d1180
};

struct Finder {
  Node* FindNearest(int i);           // 0x953540
};

struct Info { volatile int kind; };

struct Obj {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
  virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
  virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
  virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
  virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
  virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
  virtual void s28(); virtual void s29(); virtual void s2a(); virtual void s2b();
  virtual void s2c(); virtual void s2d(); virtual void s2e(); virtual void s2f();
  virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
  virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
  virtual void s38(); virtual void s39(); virtual void s3a(); virtual void s3b();
  virtual void s3c(); virtual void s3d(); virtual void s3e(); virtual void s3f();
  virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
  virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
  virtual void s48(); virtual void s49(); virtual void s4a(); virtual void s4b();
  virtual void s4c(); virtual void s4d(); virtual void s4e(); virtual void s4f();
  virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
  virtual void s54();
  virtual int GetKind();              // 0x154
  virtual void s56(); virtual void s57();
  virtual void s58(); virtual void s59(); virtual void s5a(); virtual void s5b();
  virtual void s5c(); virtual void s5d(); virtual void s5e(); virtual void s5f();
  virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
  virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67();
  virtual void s68(); virtual void s69(); virtual void s6a(); virtual void s6b();
  virtual void s6c(); virtual void s6d(); virtual void s6e(); virtual void s6f();
  virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73();
  virtual void s74(); virtual void s75(); virtual void s76(); virtual void s77();
  virtual void s78(); virtual void s79(); virtual void s7a(); virtual void s7b();
  virtual void s7c(); virtual void s7d(); virtual void s7e(); virtual void s7f();
  virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83();
  virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87();
  virtual void s88();
  virtual void SetRate(float f);      // 0x224
  char pad_4[0x1d8 - 4];
  Finder* finder;                     // +0x1d8
  Info* GetInfo();                    // 0x5bdcd0
};


struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Tables {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
  virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
  virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
  virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
  virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
  virtual void s20(); virtual void s21(); virtual void s22();
  virtual float GetValue(int kind, int id);   // 0x8c
};
extern Tables* g_1277b7c;

struct HA { unsigned h; Node* Lookup(); };          // 0x71eb40
struct HB { unsigned h; Node* GetValueIfValid(); }; // 0x8159d0

namespace gaia { struct State_nullLower { bool vf32(); }; }

namespace sr {
struct Bot_Ammo {
  virtual void v0();
  char pad_4[0x20 - 4];
  unsigned h;          // +0x20
  char pad_24[0x30 - 0x24];
  float rate;          // +0x30
  char pad_34[0x40 - 0x34];
  HA a;                // +0x40
  HB b;                // +0x44
  int mode;            // +0x48
  int idx;             // +0x4c
  bool vf32();
  void Advance();      // 0x816100
};

// FUNCTION: 008163f0
bool Bot_Ammo::vf32()
{
  ((gaia::State_nullLower*)this)->vf32();
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Finder* f = o->finder;
  if (o->GetInfo()->kind == 0) {
    Advance();
  } else if (idx != -1) {
    Node* n = b.GetValueIfValid();
    if (n == 0) return true;
    if (!n->CanActivate()) return true;
  } else {
    Node* cur = a.Lookup();
    Node* near = f->FindNearest(mode);
    if (cur && near == cur) {
      if (o->GetInfo()->kind == 0) Advance();
    } else {
      if (near) a.h = near->h;
      else a.h = 0;
      Advance();
    }
  }
  int k = o->GetKind();
  float r = g_1277b7c->GetValue(3, k) * rate;
  o->SetRate(r);
  return true;
}
}
