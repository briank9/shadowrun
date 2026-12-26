// STATUS: MATCH
// DOES: [Weapons] Destroys a projectile and lets go of its effect.
// NAME: sr::Projectile::~Projectile
struct Thing {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
};
struct Hnd {
  unsigned h;
  Thing* Get();
};
struct Owned {
  bool owned;     // +0
  Thing* p;       // +4
  Hnd h;          // +8
  void Reset(int a);
  ~Owned() {
    if (owned) {
      owned = false;
      if (p) { p->v1(); p = 0; }
    } else {
      Thing* o = h.Get();
      if (o) { o->v7(); h.h = 0; }
    }
  }
};

struct Object8e4320 {
  virtual ~Object8e4320();
};

namespace sr {
struct Projectile : Object8e4320 {
  char pad_4[0x3c0 - 4];
  Owned m;        // +0x3c0
  virtual ~Projectile();
};

// FUNCTION: 008d1690
Projectile::~Projectile() {
  m.Reset(1);
}
}
