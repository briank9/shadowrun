// STATUS: MATCH
// DOES: [HUD] Fills a drawing order for a ring or part of a ring, as used by the crosshair.
// NAME: HUDDraw_SetRing
struct Pair8 { int a, b; };
struct Quat { float x, y, z, w;
  Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct NodeRef { void Assign(int h); };          // 0x49b540
struct Owner { char pad_0[0x468]; int f468; };

struct AnimRot {
  Pair8 id;                                      // +0x0
  char pad_8[8];
  Quat q;                                        // +0x10
  float a;                                       // +0x20
  float b;                                       // +0x24
  float c;                                       // +0x28
  float d;                                       // +0x2c
  char pad_30[0x80 - 0x30];
  NodeRef node;                                  // +0x80
  char pad_84[0x8c - 0x84];
  int kind;                                      // +0x8c
  int pad_90;
  int owner;                                     // +0x94
  void Init(const Pair8* id, float a, float b, float c, float d, const Quat* q, int h, Owner* o);
};

// FUNCTION: 00789c80
void AnimRot::Init(const Pair8* pid, float fa, float fb, float fc, float fd, const Quat* pq, int h, Owner* o) {
  kind = 4;
  id = *pid;
  q = *pq;
  a = fa * 3.1415927410125732 * 2.0;
  b = fb * 3.1415927410125732 * 2.0;
  c = fc;
  d = fd;
  node.Assign(h);
  owner = o ? o->f468 : 0;
}
