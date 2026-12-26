// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Wakes a sleeping body: wakes its island and everything that touches it and resets the values for falling asleep.
// NAME: hkEntity_activate
struct Phase { unsigned char v; };
struct Body {
  char pad_0[0x1ac];
  float limA;   // +0x1ac
  char pad_1b0[0xc];
  float limB;   // +0x1bc
};
struct Motion {
  char pad_0[0x27];
  union { unsigned char flags; struct { unsigned char state:4; unsigned char hi:4; } st; };  // +0x27
  unsigned char bits;   // +0x28
  char pad_29[0x4c - 0x29];
  Body** bodies;        // +0x4c
  int numBodies;        // +0x50
};
struct World {
  char pad_0[0xa0];
  int lock;             // +0xa0
};
void Phys_PropagateFlagsToChildren(World* w, Motion* m);
void Phys_UpdateBodies(World* w, Motion* m);

struct Class {
  char pad_0[8];
  World* world;         // +0x08
  char pad_c[0x90 - 0xc];
  Motion* sub;          // +0x90
  Phase GetPhase() {
    Phase r;
    if (sub == 0) { r.v = 0; return r; }
    r.v = (unsigned char)((sub->bits >> 2) & 3);
    return r;
  }
  void Phys_ResetLimitsAndPropagate();
};

// FUNCTION: 00ac2400
void Class::Phys_ResetLimitsAndPropagate()
{
  if (sub == 0) return;
  if (GetPhase().v == 0) return;
  unsigned char f = *(volatile unsigned char*)&sub->flags;
  if (f & 0xf) {
    int saved = world->lock;
    world->lock = 0;
    sub->flags &= ~0xc;
    sub->flags = (sub->flags & ~2) | 1;
    Phys_PropagateFlagsToChildren(world, sub);
    world->lock = saved;
  }
  Motion* m = sub;
  int i = 0;
  if (i < m->numBodies) {
    Body** pp = m->bodies;
    do {
      Body* b = *pp;
      b->limA = 3.40282e38f;
      i++;
      b->limB = 3.40282e38f;
      pp++;
    } while (i < m->numBodies);
  }
  Phys_UpdateBodies(world, m);
}
