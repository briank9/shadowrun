// STATUS: 98.9% no filler; left: in the first cell of the matrix product the original loads r(0,0) before l(0,0) (2 rows)
// DOES: [Objects] Refreshes an attached element's world matrix: takes the pending local matrix, multiplies it by the parent's world matrix (or copies it when there is no parent), moves the element's bounding pose to world space and tells the manager.
namespace Adept {
struct Vec3 { float x, y, z; };
struct Mat3x4 {
  float m[4][3];
  __forceinline float operator()(int row, int col) const { return m[row][col]; }
  __forceinline const float& At(int row, int col) const { return m[row][col]; }
  __forceinline const float* Row(int row) const { return m[row]; }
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

__forceinline void Multiply(Mat3x4& out, const Mat3x4& l, const ChoppedElement* p)
{
#define r (p->world)
  out.m[0][0] = r(0, 0) * l.At(0, 0) + r(1, 0) * l.At(0, 1) + r(2, 0) * l.At(0, 2);
  out.m[1][0] = r(0, 0) * l.At(1, 0) + r(1, 0) * l.At(1, 1) + r(2, 0) * l.At(1, 2);
  out.m[2][0] = r(0, 0) * l.At(2, 0) + r(1, 0) * l.At(2, 1) + r(2, 0) * l.At(2, 2);
  out.m[3][0] = r(0, 0) * l.At(3, 0) + r(1, 0) * l.At(3, 1) + r(2, 0) * l.At(3, 2) + r.m[3][0];
  out.m[0][1] = r(0, 1) * l.At(0, 0) + l.m[0][1] * r.At(1, 1) + r(2, 1) * l.At(0, 2);
  out.m[1][1] = r(0, 1) * l.At(1, 0) + r(1, 1) * l.At(1, 1) + r(2, 1) * l.At(1, 2);
  out.m[2][1] = r(0, 1) * l.At(2, 0) + r(1, 1) * l.At(2, 1) + r.m[2][1] * l(2, 2);
  out.m[3][1] = r(0, 1) * l.At(3, 0) + r(1, 1) * l.At(3, 1) + r(2, 1) * l.At(3, 2) + r.m[3][1];
  out.m[0][2] = r(0, 2) * l.At(0, 0) + l.m[0][1] * r.m[1][2] + r(2, 2) * l.At(0, 2);
  out.m[1][2] = r(0, 2) * l.At(1, 0) + r(1, 2) * l.At(1, 1) + r.m[2][2] * l.At(1, 2);
  out.m[2][2] = r(0, 2) * l(2, 0) + r(1, 2) * l.At(2, 1) + r(2, 2) * l.At(2, 2);
  out.m[3][2] = r(0, 2) * l.At(3, 0) + r(1, 2) * l.At(3, 1) + r(2, 2) * l.At(3, 2) + r.m[3][2];
#undef r
}

// FUNCTION: 00565c60
void ChoppedElement::vf17(int unused) {
  unsigned f = flags;
  if ((f & 0x18) == 0x18) {
    flags = f & ~2u;
    return;
  }
  local.CopyFromBlock(&pending);
  flags &= ~2u;
  
  ChoppedElement* par = parent.Get();
  if (!par)
    world.CopyFromBlock(&pending);
  else {
    Multiply(world, local, par);
  }
  unsigned mode = flags & 0x18;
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
    out.r[0] = p->r[0];
    out.r[1] = p->r[1];
    out.r[2] = p->r[2];
    out.r[3] = p->r[3];
    out.r[4] = p->r[4];
    out.r[5] = p->r[5];
    out.r[6] = p->r[6];
    out.r[7] = p->r[7];
  }
  if (id != -1)
    g_mgr->Notify(this);
}
}
