// STATUS: MATCH
// DOES: [Network] Notes that the place of a loose object was sent to a player: guesses the time to the next update and lets the copies of place and turn move there.
struct Src;
struct Key { double t; char pad_8[0x48]; int idx; char pad_54[0x10]; float speed; int col; };
struct Anim {
  void UpdateInterpolation(double a, double b, void* p, float t, int one, float zero);
  void AdvanceKeyframes(double a, double b, void* p, float t, int one, float zero);
};
struct Coll { char pad_0[0x30]; double v; };
struct Info { char pad_0[0x8c]; Coll* coll; };
struct Entry { Anim* a; Anim* b; unsigned char dirty; char pad_9[7]; double v; int val; int pad_1c; };
struct SpeedEnt { float s; float pad[2]; };
extern SpeedEnt g_speedTable[][4];
namespace sr {
struct NetUpdate {
  char pad_0[0x64];
  int row;
  char pad_68[0x28c - 0x68];
  void vf05(int a, Src* s, Key* k);
};
struct CollidablePositionUpdate : NetUpdate {
  char f28c[0x14];
  char f2a0[0x20];
  Entry entries[(0x6c0 - 0x2c0) / 0x20];
  int val;
  Info* Lookup();
  void vf05(int a, Src* s, Key* k);
};

// FUNCTION: 00980220
void CollidablePositionUpdate::vf05(int a, Src* s, Key* k) {
  NetUpdate::vf05(a, s, k);
  Info* info = Lookup();
  Entry* e = &entries[k->idx];
  float m = g_speedTable[row][k->col].s;
  if (m < k->speed) m = k->speed;
  float t = m * 1.100000023841858;
  t = t + 0.066600002348423;
  e->a->UpdateInterpolation(k->t, k->t, f28c, t, 1, 0.0f);
  e->b->AdvanceKeyframes(k->t, k->t, f2a0, t, 1, 0.0f);
  e->val = val;
  if (info->coll) e->v = info->coll->v;
  e->dirty = 0;
}
}
