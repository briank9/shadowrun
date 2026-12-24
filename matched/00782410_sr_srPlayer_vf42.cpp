// STATUS: MATCH
// DOES: [Player] Counts the enemies the player saw in the last two seconds and returns the most important one: the carrier of the artifact, else the nearest.
// NAME: sr::srPlayer::GetSeenEnemies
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

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  float Length() const;   // 0x4a9020
};
inline Vec3 operator-(const Vec3& a, const Vec3& b) { Vec3 t(a); return Vec3(t.x - b.x, t.y - b.y, t.z - b.z); }

struct Entry {
  char a;
  char b;
  char c;
  char d;
  unsigned handle;
  double time;
  bool HasAnyChars();   // 0x77c870
};

struct Clock { int pad_0[0x30 / 4]; double now; };
extern Clock* g_clock;

struct Item { int pad_0[0x10 / 4]; int key; int pad_14[(0x11c - 0x14) / 4]; unsigned handle; };
struct ISvc {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
  virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b(); virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b(); virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
  virtual void s28(); virtual void s29(); virtual void s2a(); virtual void s2b(); virtual void s2c(); virtual void s2d(); virtual void s2e(); virtual void s2f();
  virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
  virtual void s38(); virtual void s39(); virtual void s3a(); virtual void s3b(); virtual void s3c(); virtual void s3d(); virtual void s3e(); virtual void s3f();
  virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
  virtual void s48(); virtual void s49(); virtual void s4a(); virtual void s4b(); virtual void s4c(); virtual void s4d(); virtual void s4e(); virtual void s4f();
  virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57();
  virtual void s58(); virtual void s59(); virtual void s5a(); virtual void s5b(); virtual void s5c(); virtual void s5d(); virtual void s5e(); virtual void s5f();
  virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67();
  virtual void s68(); virtual void s69(); virtual void s6a(); virtual void s6b(); virtual void s6c(); virtual void s6d(); virtual void s6e(); virtual void s6f();
  virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76(); virtual void s77();
  virtual void s78(); virtual void s79(); virtual void s7a(); virtual void s7b(); virtual void s7c(); virtual void s7d(); virtual void s7e(); virtual void s7f();
  virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87();
  virtual void s88(); virtual void s89(); virtual void s8a(); virtual void s8b(); virtual void s8c(); virtual void s8d(); virtual void s8e(); virtual void s8f();
  virtual void s90(); virtual void s91(); virtual void s92(); virtual void s93(); virtual void s94(); virtual void s95(); virtual void s96(); virtual void s97();
  virtual void s98(); virtual void s99(); virtual void s9a(); virtual void s9b();
  virtual bool Accept(int* key);   // 0x270
};
extern ISvc* g_svc;

struct Flags { bool Check(void* t); };            // 0x4e9f30
struct Obj2 { int pad_0[0x338 / 4]; int value; };
struct Sub1c { Obj2* Get(); };                    // 0x6fd750
struct Subf90 { Item* Get(); };                   // 0x71eac0
struct Sub60 { int Get(); };                      // 0x4ce200
struct Xform { int pad_0[0x24 / 4]; Vec3 pos; };

struct Obj {
  virtual void o00(); virtual void o01(); virtual void o02(); virtual void o03(); virtual void o04(); virtual void o05(); virtual void o06(); virtual void o07();
  virtual void o08(); virtual void o09(); virtual void o0a(); virtual void o0b(); virtual void o0c(); virtual void o0d(); virtual void o0e(); virtual void o0f();
  virtual void o10(); virtual void o11(); virtual void o12(); virtual void o13(); virtual void o14(); virtual void o15(); virtual void o16(); virtual void o17();
  virtual void o18(); virtual void o19(); virtual void o1a(); virtual void o1b(); virtual void o1c(); virtual void o1d(); virtual void o1e(); virtual void o1f();
  virtual void o20(); virtual void o21(); virtual void o22(); virtual void o23(); virtual void o24(); virtual void o25(); virtual void o26(); virtual void o27();
  virtual void o28(); virtual void o29(); virtual void o2a(); virtual void o2b(); virtual void o2c(); virtual void o2d(); virtual void o2e(); virtual void o2f();
  virtual void o30(); virtual void o31(); virtual void o32(); virtual void o33(); virtual void o34(); virtual void o35(); virtual void o36(); virtual void o37();
  virtual void o38(); virtual void o39(); virtual void o3a(); virtual void o3b(); virtual void o3c(); virtual void o3d(); virtual void o3e(); virtual void o3f();
  virtual void o40(); virtual void o41(); virtual void o42(); virtual void o43(); virtual void o44(); virtual void o45(); virtual void o46(); virtual void o47();
  virtual void o48();
  virtual Xform* GetXform(int id);   // 0x124
  int pad_4[(0x1c - 4) / 4];
  Sub1c f1c;
  int pad_20[(0x60 - 0x20) / 4];
  Sub60 f60;
  int pad_64[(0x80 - 0x64) / 4];
  Flags f80;
  int pad_84[(0xf90 - 0x84) / 4];
  Subf90 ff90;
  bool IsBelowThreshold(Obj2* o);   // 0x8dc7e0
};

struct srPlayer {
  int pad_0[0x128 / 4];
  int f128;
  int pad_12c[(0x2d4 - 0x12c) / 4];
  Entry** begin;
  Entry** end;
  Obj* vf42(const Vec3* pos, int* count, int* outVal, char* found);
};

// FUNCTION: 00782410
Obj* srPlayer::vf42(const Vec3* pos, int* count, int* outVal, char* found) {
  ISvc* svc = g_svc;
  *count = 0;
  *outVal = 0;
  *found = 0;
  Obj* best = 0;
  Item* sel = 0;
  bool any = false;
  float bestDist = 3.402823466e+38F;
  Entry** e = end;
  for (Entry** it = begin; it != e; ++it) {
    Entry* en = *it;
    if ((en->a != 0 || en->c != 0) && en->time + 2.0 > g_clock->now) {
      const unsigned& h = en->handle;
      Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
      if (o) {
        if (o->f80.Check(&f128)) {
          Obj2* o2 = o->f1c.Get();
          if (!o->IsBelowThreshold(o2)) {
            ++*count;
            int n = *count;
            if (!*found) {
              if (en->HasAnyChars()) {
                if (n == 1)
                  *outVal = o2->value;
                else if (*outVal != o2->value)
                  *outVal = 0;
              }
              Item* i = o->ff90.Get();
              if (i && svc->Accept(&i->key)) {
                *found = 1;
                sel = i;
              }
              Xform* xf = o->GetXform(o->f60.Get());
              Vec3 d = xf->pos - *pos;
              float l = d.Length();
              if (l < bestDist) {
                bestDist = l;
                best = o;
              }
            }
          }
        } else {
          Item* i = o->ff90.Get();
          if (i && !any && svc->Accept(&i->key)) {
            any = true;
            sel = i;
          }
        }
      }
    }
  }
  if (*found) {
    const unsigned& h = sel->handle;
    return Resolve(&g_HandleTable[h & 0xffff], h);
  }
  return best;
}
