// STATUS: MATCH
// DOES: [Core] Works out the place in the world of an object and tells the light manager when it moved.
// NAME: Elemental::Child::UpdatePlace
struct Vec3 { float x, y, z; };
struct Mat3x4 {
  Vec3 a, b, c, t;
  Mat3x4* CopyFromBlock(const Mat3x4* src);   // 0x00514b80
};

struct Pose {
  Vec3 pos;
  float r[8];
};

void Pose_Transform(Pose* out, Pose* in, Mat3x4* m);   // 0x00514f90

struct Elem;
struct Mgr {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void Notify(Elem* e);
};
extern Mgr* g_mgr;   // 0x012799ac

struct Elem {
  virtual void v0();
  char pad_4[0x3c];
  Pose out;             // +0x40
  char pad_6c[0x8];
  int id;               // +0x74
  char pad_78[0xc];
  unsigned flags;       // +0x84
  char pad_88[0x8];
  Mat3x4 m90;           // +0x90
  Mat3x4 mc0;           // +0xc0
  Mat3x4 mf0;           // +0xf0
  Pose in;              // +0x120
  void Update(int unused);
};

// FUNCTION: 00566270
void Elem::Update(int unused) {
  unsigned f = flags;
  if ((f & 0x18) == 0x18) {
    flags = f & ~2u;
    return;
  }
  mf0.CopyFromBlock(&mc0);
  flags &= ~2u;
  m90.CopyFromBlock(&mc0);
  unsigned mode = flags & 0x18;
  Pose* p = &in;
  if (mode != 0) {
    if (mode == 8)
      Pose_Transform(&out, p, &m90);
  } else {
    const Mat3x4& m = m90;
    const Vec3& v = p->pos;
    out.pos.x = m.a.x * v.x + m.b.x * v.y + m.c.x * v.z + m.t.x;
    out.pos.y = m.a.y * v.x + m.b.y * v.y + m.c.y * v.z + m.t.y;
    out.pos.z = m.a.z * v.x + m.b.z * v.y + m.c.z * v.z + m.t.z;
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
