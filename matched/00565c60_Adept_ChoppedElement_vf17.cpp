// STATUS: MATCH
// The matrix product is one plain 4x3 * 4x3 formula. cl orders its operands by the symbol numbers of l and r, so
// the number of named variables in the caller matters.
// DOES: [Objects] Refreshes an attached element's world matrix: takes the pending local matrix, multiplies it by the parent's world matrix (or copies it when there is no parent), moves the element's bounding pose to world space and tells the manager.
namespace Adept {
struct Vec3 { float x, y, z; };
struct Mat3x4 {
  float m[4][3];
  __forceinline void SetProduct(const Mat3x4& l, const Mat3x4& r);
  Mat3x4* CopyFromBlock(const Mat3x4* src);   // 0x00514b80
};


struct Pose {
  Vec3 pos;
  float r[8];
};

void Pose_Transform(Pose* out, Pose* in, Mat3x4* m);   // 0x00514f90

struct ChoppedElement;
struct Handle { unsigned id; ChoppedElement* Get(); };   // 0x004ce200
struct Mgr {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void Notify(ChoppedElement* e);
};
extern Mgr* g_mgr;   // 0x012799ac

struct ChoppedElement {
  virtual void v0();
  char pad_4[0xc];
  Handle parent;
  char pad_14[0x2c];
  Pose out;             // +0x40
  char pad_6c[0x8];
  int id;               // +0x74
  char pad_78[0xc];
  unsigned flags;       // +0x84
  char pad_88[0x8];
  Mat3x4 world;         // +0x90
  Mat3x4 pending;       // +0xc0
  Mat3x4 local;         // +0xf0
  Pose in;              // +0x120
  void vf17(int unused);
};

__forceinline void Mat3x4::SetProduct(const Mat3x4& l, const Mat3x4& r)
{
  Mat3x4& out = *this;
    out.m[0][0] = l.m[0][0] * r.m[0][0] + l.m[0][1] * r.m[1][0] + l.m[0][2] * r.m[2][0];
    out.m[1][0] = l.m[1][0] * r.m[0][0] + l.m[1][1] * r.m[1][0] + l.m[1][2] * r.m[2][0];
    out.m[2][0] = l.m[2][0] * r.m[0][0] + l.m[2][1] * r.m[1][0] + l.m[2][2] * r.m[2][0];
    out.m[3][0] = l.m[3][0] * r.m[0][0] + l.m[3][1] * r.m[1][0] + l.m[3][2] * r.m[2][0] + r.m[3][0];
    out.m[0][1] = l.m[0][0] * r.m[0][1] + l.m[0][1] * r.m[1][1] + l.m[0][2] * r.m[2][1];
    out.m[1][1] = l.m[1][0] * r.m[0][1] + l.m[1][1] * r.m[1][1] + l.m[1][2] * r.m[2][1];
    out.m[2][1] = l.m[2][0] * r.m[0][1] + l.m[2][1] * r.m[1][1] + l.m[2][2] * r.m[2][1];
    out.m[3][1] = l.m[3][0] * r.m[0][1] + l.m[3][1] * r.m[1][1] + l.m[3][2] * r.m[2][1] + r.m[3][1];
    out.m[0][2] = l.m[0][0] * r.m[0][2] + l.m[0][1] * r.m[1][2] + l.m[0][2] * r.m[2][2];
    out.m[1][2] = l.m[1][0] * r.m[0][2] + l.m[1][1] * r.m[1][2] + l.m[1][2] * r.m[2][2];
    out.m[2][2] = l.m[2][0] * r.m[0][2] + l.m[2][1] * r.m[1][2] + l.m[2][2] * r.m[2][2];
    out.m[3][2] = l.m[3][0] * r.m[0][2] + l.m[3][1] * r.m[1][2] + l.m[3][2] * r.m[2][2] + r.m[3][2];
}

// FUNCTION: 00565c60
void ChoppedElement::vf17(int unused) {
  if ((flags & 0x18) == 0x18) {
    flags &= ~2u;
    return;
  }
  local.CopyFromBlock(&pending);
  flags &= ~2u;
  
  ChoppedElement* par = parent.Get();
  if (!par)
    world.CopyFromBlock(&pending);
  else {
    world.SetProduct(local, par->world);
  }
  unsigned state = flags;
  unsigned mode = state & 0x18;
  Pose* p = &in;
  if (mode != 0) {
    if (mode == 8)
      Pose_Transform(&out, p, &world);
  } else {
    const Vec3& v = p->pos;
    const Mat3x4* transform = &world;
    out.pos.x = transform->m[0][0] * v.x + transform->m[1][0] * v.y + transform->m[2][0] * v.z + transform->m[3][0];
    out.pos.y = transform->m[0][1] * v.x + transform->m[1][1] * v.y + transform->m[2][1] * v.z + transform->m[3][1];
    out.pos.z = transform->m[0][2] * v.x + transform->m[1][2] * v.y + transform->m[2][2] * v.z + transform->m[3][2];
    Pose& o = out;
    o.r[0] = p->r[0];
    o.r[1] = p->r[1];
    o.r[2] = p->r[2];
    o.r[3] = p->r[3];
    o.r[4] = p->r[4];
    o.r[5] = p->r[5];
    o.r[6] = p->r[6];
    o.r[7] = p->r[7];
  }
  int n = id;
  if (n != -1)
    { Mgr* mgr = g_mgr; mgr->Notify(this); }
}
}
