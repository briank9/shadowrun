// STATUS: MATCH
// DOES: [Lights] Works out the box around a light or lit object: from its saved box, its turned box or its ball.
// NAME: Light_GetBounds
struct TreeNode { bool IsAncestorOf(TreeNode* other); };   // 0x488ca0
extern TreeNode* g_nodeA;   // 0x1279a78
extern TreeNode* g_nodeB;   // 0x1279218
extern const float g_zero;

struct Vec3 { float x, y, z; };
struct Sphere { Vec3 c; float r; };

struct Bounds {
  void SetMin(float a, float b, float c) { x0 = a; y0 = b; z0 = c; }
  void SetMax(float a, float b, float c) { x1 = a; y1 = b; z1 = c; }
  void Fill(float v) { { float& q = x0; q = v; } { float& q = y0; q = v; } { float& q = z0; q = v; } x1 = v; y1 = v; z1 = v; }
  __forceinline void FromSphere(float x, float y, float z, const Sphere& s) {
    x0 = x - s.r;
    x1 = s.r + x;
    y0 = y - s.r;
    y1 = s.r + y;
    z0 = z - s.r;
    z1 = s.r + z;
  }
  float x0, y0, z0, x1, y1, z1;
  void FromOrientedBox(const Sphere* s);   // 0x4e5c50
  Bounds& operator=(const Bounds& b) { x0 = b.x0; y0 = b.y0; z0 = b.z0; x1 = b.x1; y1 = b.y1; z1 = b.z1; return *this; }
};

struct Obj {
  char pad_0[8];
  TreeNode* node;
  char pad_c[0x34];
  Sphere sph;          // 0x40
  char pad_50[0x34];
  unsigned flags;      // 0x84
  char pad_88[0x2c];
  Vec3 box;            // 0xb4
  char pad_c0[0x94];
  Bounds cached;       // 0x154
  __forceinline void GetBounds(Bounds* out);
  const Sphere* S() const { return &sph; }
};

__forceinline void Obj::GetBounds(Bounds* out)
{
  Obj* o = this;
  if (o->node->IsAncestorOf(g_nodeA) && (o->flags & 0x8000000)) {
    *out = o->cached;
    return;
  }
  int t = o->flags & 0x18;
  const Sphere* s = o->S();
  if (t != 0) {
    if (t != 8) {
      if (t != 0x10) {
        Bounds* b = out;
        b->Fill(g_zero);
        return;
      }
      if (!o->node->IsAncestorOf(g_nodeB)) {
        out->FromSphere(o->box.x, o->box.y, o->box.z, *s);
        return;
      }
    }
    out->FromOrientedBox(s);
    return;
  }
  out->FromSphere(s->c.x, s->c.y, s->c.z, *s);
}

// FUNCTION: 007a75c0
void __stdcall Obj_GetTransformVector(Obj* o, Bounds* out)
{
  o->GetBounds(out);
}
