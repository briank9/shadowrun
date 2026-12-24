// STATUS: MATCH
// DOES: [AI] Picks the noticed but unseen opponent that is most worth looking for.
// NAME: sr::State_Investigate::FindBestTarget
// Ai_ScoreCandidateTargets: resolve own handle, walk the candidate list, pick the best target.
struct Vec3 { float x, y, z; };
struct Xf { char pad_0[0xc]; float dist; char pad_10[0x14]; Vec3 pos; };
struct Cache { bool Cache_IsEntryTypeTwo(int t); };
struct Target {
  char pad_0[0xe0];
  Xf xe0;            // 0xe0
  Xf x110;           // 0x110
  char pad2[0x144 - 0x110 - sizeof(Xf)];
  Cache c144;        // 0x144
  char pad145[3];
  char b148;         // 0x148
  char pad149[0x170 - 0x149];
  Xf x170;           // 0x170
  char pad3[0x200 - 0x170 - sizeof(Xf)];
  Xf x200;           // 0x200
  char pad4[0x444 - 0x200 - sizeof(Xf)];
  char b444;
  char b445;
  char b446;
  char pad447[0x468 - 0x447];
  int level;         // 0x468
  char pad46c[0x492 - 0x46c];
  char b492;
  char pad493[2];
  char b495;
  char pad496[0x4c8 - 0x496];
  int f4c8;          // 0x4c8
  bool Getter_Flag0x442();
  Xf* A() { return (Getter_Flag0x442() || b444) ? &x170 : &x200; }
  Xf* B() { return (Getter_Flag0x442() || b444) ? &xe0 : &x110; }
};
struct Iter {
  Target** p;
  Iter() {}

  Target* operator*() const { return *p; }
  Iter& operator++() { ++p; return *this; }
  bool operator==(const Iter& o) const { return p == o.p; }
  bool operator!=(const Iter& o) const { return p != o.p; }
};
#define V10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); \
  virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct Obj {
  V10(a0) V10(a1) V10(a2) V10(a3) V10(a4) V10(a5) V10(a6) V10(a7)   // 0..79
  virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); // 80..84
  virtual int Type();   // 85 (0x154)
  V10(c0) V10(c1) V10(c2) V10(c3) V10(c4) V10(c5)   // 86..145
  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); // 146..151
  virtual Iter Begin(); // 152 (0x260)
  virtual void e0();
  virtual Iter End();   // 154 (0x268)
  bool Ai_CheckActiveTargetDist(Vec3* p);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct State {
  char pad_0[0x20];
  unsigned h;
  Target* Ai_ScoreCandidateTargets();
};

// FUNCTION: 0083c300
Target* State::Ai_ScoreCandidateTargets() {
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  float bestDist = 10000.0f;
  bool has = false;
  int bestLevel = 14;
  bool close = false;
  Iter best; best = o->End();
  Iter it;
  for (it = o->Begin(); it != o->End(); ++it) {
    Target* t = *it;
    float dist = t->A()->dist;
    Vec3 pos;
    Xf* b = t->B();
    pos.x = b->pos.x; pos.y = b->pos.y; pos.z = b->pos.z;
    if (t->level <= 2) return 0;
    if (t->b495) continue;
    if (!t->b492) continue;
    if (t->level <= 11 && t->level >= 9) continue;
    if (t->b148) continue;
    if (!close) {
      if (t->c144.Cache_IsEntryTypeTwo(o->Type()) && t->b446 && dist < bestDist) {
        if (o->Ai_CheckActiveTargetDist(&pos)) {
          best = it;
          bestDist = dist;
        }
      }
    }
    if (t->level <= 2 || t->level >= 12) continue;
    bool dbl;
    if (!close && t->level <= 6) dbl = true; else dbl = false;
    if (best != o->End() && (*best)->f4c8 == 0 && t->f4c8 != 0) continue;
    if (!o->Ai_CheckActiveTargetDist(&pos)) continue;
    if (t->level >= bestLevel) {
      double d = dbl ? bestDist * 2.0 : bestDist;
      if (!(d > dist) && !has) continue;
    }
    int lvl = *(volatile int*)&t->level;
    close = lvl <= 6;
    best = it;
    bestDist = dist;
    bestLevel = lvl;
    if ((*it)->f4c8 != 0) has = true;
  }
  if (best == o->End()) return 0;
  return *best;
}
