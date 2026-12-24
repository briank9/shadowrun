// STATUS: MATCH
// DOES: [Lights] Fills one record of the light manager from a light or a lit object: its kind, its flags and, for sunlight, a place 1000 metres away.
// NAME: LightRecord_Set
struct TreeNode { bool IsAncestorOf(void* other); };  // 0x488ca0
extern void* g_01279a78;
extern const float g_zero;   // 0xf1b18c

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

inline const Vec3& ZeroA() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
inline const Vec3& ZeroB() { static Vec3 v(g_zero, g_zero, g_zero); return v; }

struct Src {
  int pad_0;
  int id;           // 0x04
  TreeNode* node;   // 0x08
  char pad_c[0x84 - 0xc];
  unsigned flags;   // 0x84
  char pad_88[0xa8 - 0x88];
  Vec3 pos;         // 0xa8
  char pad_b4[0x150 - 0xb4];
  int mode;         // 0x150
};

struct StateFlags {
  unsigned flags;        // 0x00
  char pad_4[0x90 - 4];
  volatile int id;       // 0x90
  int pad_94;
  volatile int a;               // 0x98
  char pad_9c[0xa8 - 0x9c];
  volatile int b;               // 0xa8
  volatile int c;               // 0xac
  Vec3 off;              // 0xb0
  bool Build(Src* s, bool p2, bool p3, bool p4, bool p5);
};

// FUNCTION: 007a6440
bool StateFlags::Build(Src* s, bool p2, bool p3, bool p4, bool p5)
{
  off = ZeroA();
  if (s->node->IsAncestorOf(g_01279a78)) {
    flags |= 1;
    if (s->flags & 0x400) flags |= 8;
    if (s->flags & 0x800) flags |= 4;
    if (s->flags & 0x1000) flags |= 0x80;
    if (s->mode == 1) {
      float px = s->pos.x, py = s->pos.y, pz = s->pos.z;
      const Vec3& z = ZeroB();
      off.x = (float)(z.x - px * 1000.0);
      off.y = (float)(z.y - py * 1000.0);
      off.z = (float)(z.z - pz * 1000.0);
    }
    if (s->flags & 0x20000) flags |= 0x400;
    if (s->flags & 0x40000) flags |= 0x800;
  } else {
    flags |= 2;
    if (p4) flags |= 0x40;
    else if (p2) flags |= 0x14;
    else if (p3) flags |= 0x24;
  }
  if (p5) flags |= 0x100;
  id = s->id;
  a = -1;
  b = -1;
  c = -1;
  return (flags >> 2) & 1;
}
