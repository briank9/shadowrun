// STATUS: MATCH
// DOES: [Weapons] Sets the owner transform from the bone the aim info points at: takes the root site local matrix up the parent chain, inverts it and multiplies it with the bone world matrix; without a valid bone it uses the world matrix of the actor site.
// Obj_ComputeAimTransform (0x88c460): sets the owner's transform from the bone the aim info points at: the root
// site's local matrix is pushed up the parent chain while the parents stay inside one subtree, inverted, then
// composed with the bone's world matrix. Falls back to the actor's own site world matrix.
struct Vec3 { float x, y, z; float operator[](int i) const { return (&x)[i]; } };
struct __declspec(align(16)) Matrix {
  union { struct { Vec3 r0, r1, r2, pos; }; Vec3 r[4]; float m[4][3]; };
  float operator()(int i, int j) const { return m[i][j]; }
  __declspec(noalias) Matrix& operator=(const Matrix& o);                 // 0x4ceb80
  __declspec(noalias) Matrix& InvertOrtho();                              // 0x4cebd0
};

struct TreeNode { bool IsAncestorOf(TreeNode* other); };   // 0x488ca0
extern TreeNode* g_treeA;                             // 0x1279334
extern TreeNode* g_treeB;                             // 0x1279328

struct Obj;
struct ObjHandle { unsigned h; Obj* Get(); };         // 0x4ce200
struct Obj {
  char pad_0[8];
  TreeNode* tree;                                     // +0x8
  char pad_c[4];
  ObjHandle parent;                                   // +0x10
  char pad_14[0xf0 - 0x14];
  Matrix local;                                       // +0xf0
};

struct Site {
  char pad_0[0x10];
  Matrix local;                                       // +0x10
  Matrix* GetWorld(Matrix* out);                      // 0x528510
  Obj* GetObj();                                      // 0x528970
};
struct SiteHandle { unsigned h; Site* Get(); };       // 0x6a4fd0
struct HandleEntry { Site* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Site* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Site* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Actor {
  char pad_0[0x4e4];
  SiteHandle site;                                    // +0x4e4
  char pad_4e8[0x504 - 0x4e8];
  SiteHandle* bones;                                  // +0x504
};
struct Skel {
  char pad_0[0x988];
  int* boneMap;                                       // +0x988
  int boneCount;                                      // +0x98c
  char pad_990[0x9c8 - 0x990];
  bool alt;                                           // +0x9c8
};
struct AimInfo {
  char pad_0[0x5a8];
  int f5a8;                                           // +0x5a8
  char pad_5ac[0x5f0 - 0x5ac];
  int bone;                                           // +0x5f0
};

struct Owner {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23();
  virtual void SetTransform(const Matrix& m);         // +0x90
  char pad_4[0x60 - 4];
  ObjHandle h60;                                      // +0x60
  char pad_64[0x370 - 0x64];
  SiteHandle root;                                    // +0x370
  char pad_374[0x394 - 0x374];
  SiteHandle altRoot;                                 // +0x394
  void ComputeAimTransform(Actor* a, Skel* s, AimInfo* info);
};

// FUNCTION: 0088c460
void Owner::ComputeAimTransform(Actor* a, Skel* s, AimInfo* info)
{
  if (info->f5a8 >= 0) {
    int idx = info->bone;
    if (idx > 0 && idx < s->boneCount && s->boneMap[idx] != -1) {
      Site* bone = a->bones[idx].Get();
      Site* rs = (s->alt ? &altRoot : &root)->Get();
      if (rs && bone) {
        h60.Get();
        Matrix m;
        m = rs->local;
        Matrix world;
        bone->GetWorld(&world);
        Obj* n = rs->GetObj();
        Obj* p = n->parent.Get();
        while (p && p->tree->IsAncestorOf(g_treeA) && !p->tree->IsAncestorOf(g_treeB)) {
          Matrix t;
          t = m;
          const Matrix& l = n->local;
          const float* tp = &t.r0.x;
          m.r0.x = t.r0.y * l.r1.x + l.r0.x * t.r0.x + l.r2.x * t.r0[2];
          m.r1.x = l.r1.x * tp[4] + l.r0.x * tp[3] + l.r2.x * tp[5];
          { double d0 = l.r1.x * tp[7]; double d1 = l.r0.x * tp[6]; m.r2.x = d0 + d1 + l.r2.x * tp[8]; }
          { double d0 = tp[10] * l.r1.x; double d1 = l.r0.x * tp[9]; m.pos.x = d0 + d1 + l.r2.x * tp[11] + l.pos.x; }
          { double d0 = l.r1.y * tp[1]; double d1 = l.r0.y * tp[0]; m.r0.y = d0 + d1 + l.r2.y * t.r0[2]; }
          { double d0 = l.r1.y * tp[4]; double d1 = l.r0.y * tp[3]; m.r1.y = d0 + d1 + l.r2.y * tp[5]; }
          { double d0 = l.r1.y * tp[7]; double d1 = l.r0.y * tp[6]; m.r2.y = d0 + d1 + l.r2.y * tp[8]; }
          { double d0 = l.r1.y * tp[10]; double d1 = l.r0.y * tp[9]; m.pos.y = d0 + d1 + l.r2.y * tp[11] + l.pos.y; }
          { double d0 = l.r1.z * tp[1]; double d1 = l.r0.z * tp[0]; m.r0.z = d0 + d1 + l.r2.z * t.r0[2]; }
          { double d0 = l.r1.z * tp[4]; double d1 = l.r0.z * tp[3]; m.r1.z = d0 + d1 + l.r2.z * tp[5]; }
          { double d0 = l.r1.z * tp[7]; double d1 = l.r0.z * tp[6]; m.r2.z = d0 + d1 + l.r2.z * tp[8]; }
          { double d0 = l.r1.z * t(3, 1); double d1 = l.r0.z * t(3, 0); m.pos.z = d0 + d1 + l.r2.z * t(3, 2) + l.pos.z; }
          n = n->parent.Get();
          p = n->parent.Get();
        }
        m.InvertOrtho();
        const Matrix& b = m;
        Matrix out;
        out.r0.x = b.r0.y * world.r1.x + b.r0.x * world.r0.x + b.r0.z * world.r2.x;
        out.r1.x = b.r1.y * world.r1.x + b.r1.x * world.r0.x + b.r1.z * world.r2.x;
        out.r2.x = b.r2.y * world.r1.x + b.r2.x * world.r0.x + b.r2.z * world.r2.x;
        out.pos.x = b.pos.y * world.r1.x + b.pos.x * world.r0.x + b.pos.z * world.r2.x + world.pos.x;
        out.r0.y = b.r0.y * world.r1.y + b.r0.x * world.r0.y + b.r0.z * world.r2.y;
        out.r1.y = b.r1.y * world.r1.y + b.r1.x * world.r0.y + b.r1.z * world.r2.y;
        out.r2.y = b.r2.y * world.r1.y + b.r2.x * world.r0.y + b.r2.z * world.r2.y;
        out.pos.y = b.pos.y * world.r1.y + b.pos.x * world.r0.y + b.pos.z * world.r2.y + world.pos.y;
        out.r0.z = b.r0.y * world.r1.z + b.r0.x * world.r0.z + b.r0.z * world.r2.z;
        out.r1.z = b.r1.y * world.r1.z + b.r1.x * world.r0.z + b.r1.z * world.r2.z;
        out.r2.z = b.r2.y * world.r1.z + b.r2.x * world.r0.z + b.r2.z * world.r2.z;
        out.pos.z = b.pos.y * world.r1.z + b.pos.x * world.r0.z + b.pos.z * world.r2.z + world.pos.z;
        SetTransform(out);
        return;
      }
      Matrix w1;
      SetTransform(*a->site.Get()->GetWorld(&w1));
      return;
    }
  }
  Matrix w2;
  SetTransform(*Resolve(&g_HandleTable[a->site.h & 0xffff], a->site.h)->GetWorld(&w2));
}
