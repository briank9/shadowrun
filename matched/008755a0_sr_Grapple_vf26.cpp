// STATUS: MATCH
// DOES: [Tech] Plays the start effect of the grappling hook and creates its rope.
// NAME: sr::Grapple::PlayStartEffect
// sr::Grapple::vf26: Reflexes::vf26, resolve the +0x1c owner; if its +0xb8 team is set, build an orthonormal frame
// from +0x50, turn it into a quaternion, look up +0x70 via the team registry and call Setup5 with +0x120.
struct Reflexes {
  void vf26(int a);                          // 0x880ac0
};

struct Entity {
  int* Resolve(int* out);                    // 0x611c90
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];          // 0x11e8cf0

__forceinline void* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct EntRef {
  unsigned h;
  Entity* Get();                             // 0x71ea70
};

extern const float g_zero;
extern const float g_one;

struct Mat {
  float m[12];
  void BuildFrame(void* v, int a, int b, int c);   // 0x5294e0
};
struct Quat {
  float q[4];
  void FromMatrix(const Mat* m);             // 0x468cc0
};

struct Pair { int a, b; };
extern int g_01277b08;
extern int g_01277b0c;

struct Found { int f0; int f4; };
struct Registry {
  Found* Find(Pair* team, void* key, Quat* q, int n);   // 0x4f2000
};
extern Registry* g_012790c4;

namespace sr {
struct Grapple : Reflexes {
  char pad_0[0x1c];
  unsigned h1c;                              // +0x1c
  char pad_20[0x28 - 0x20];
  EntRef h28;                                // +0x28
  char pad_2c[0x50 - 0x2c];
  int field_50[3];                           // +0x50
  int field_5c;                              // +0x5c
  char pad_60[0x70 - 0x60];
  int field_70;                              // +0x70
  int field_74;                              // +0x74
  void Setup5(Entity* a, char* b, Entity* c, int d, int* e);   // 0x8750f0
  void vf26(int param_2);
};

// FUNCTION: 008755a0
void Grapple::vf26(int param_2) {
  Reflexes::vf26(param_2);
  char* own = (char*)ResolveH(&g_HandleTable[h1c & 0xffff], h1c);
  Pair* team = (Pair*)(own + 0xb8);
  if (team->a != g_01277b08 || team->b != g_01277b0c) {
    Entity* ent = h28.Get();
    int local[2];
    __declspec(align(16)) Mat m;
    m.m[0] = g_one; m.m[1] = g_zero; m.m[2] = g_zero; m.m[3] = g_zero;
    m.m[4] = g_one; m.m[5] = g_zero; m.m[6] = g_zero; m.m[7] = g_zero;
    m.m[8] = g_one; m.m[9] = g_zero; m.m[10] = g_zero; m.m[11] = g_zero;
    m.BuildFrame(field_50, 1, 2, 0);
    Quat q;
    q.FromMatrix(&m);
    Registry* reg = g_012790c4;
    Found* f = reg->Find(team, &field_5c, &q, 3);
    if (f)
      field_70 = f->f4;
    else
      field_70 = 0;
    Setup5(ent, own + 0x120, ent, *ent->Resolve(&local[1]), &field_74);
  }
}
}
