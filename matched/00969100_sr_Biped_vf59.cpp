// STATUS: 28.6% control flow, calls and field offsets match; SSE2 scheduling of the two inlined 3x4 matrix products differs (original stores each element immediately) | improved from 20.3% by Resolve returns ((HandleEntry&)e).obj, the 00967180 fix (handle sweep)
struct Vec3 { float x, y, z; };
struct Mat {
  Vec3 r0, r1, r2, pos;
};
struct __declspec(align(16)) Matrix : Mat {
  Matrix() {}
  void Set(const Mat& o);               // 0x4ceb80
  void SetRotation(const void* quat);   // 0x505d70
};
__forceinline void Mul(Mat& r, const Mat& x, const Mat& y) {
  r.r0.x = x.r0.x * y.r0.x + x.r0.y * y.r1.x + x.r0.z * y.r2.x;
  r.r1.x = x.r1.x * y.r0.x + x.r1.y * y.r1.x + x.r1.z * y.r2.x;
  r.r2.x = x.r2.x * y.r0.x + x.r2.y * y.r1.x + x.r2.z * y.r2.x;
  r.pos.x = x.pos.x * y.r0.x + x.pos.y * y.r1.x + x.pos.z * y.r2.x + y.pos.x;
  r.r0.y = x.r0.x * y.r0.y + x.r0.y * y.r1.y + x.r0.z * y.r2.y;
  r.r1.y = x.r1.x * y.r0.y + x.r1.y * y.r1.y + x.r1.z * y.r2.y;
  r.r2.y = x.r2.x * y.r0.y + x.r2.y * y.r1.y + x.r2.z * y.r2.y;
  r.pos.y = x.pos.x * y.r0.y + x.pos.y * y.r1.y + x.pos.z * y.r2.y + y.pos.y;
  r.r0.z = x.r0.x * y.r0.z + x.r0.y * y.r1.z + x.r0.z * y.r2.z;
  r.r1.z = x.r1.x * y.r0.z + x.r1.y * y.r1.z + x.r1.z * y.r2.z;
  r.r2.z = x.r2.x * y.r0.z + x.r2.y * y.r1.z + x.r2.z * y.r2.z;
  r.pos.z = x.pos.x * y.r0.z + x.pos.y * y.r1.z + x.pos.z * y.r2.z + y.pos.z;
}
__forceinline void Mul(Mat& r, const Mat& x, const Vec3& p, const Mat& y) {
  r.r0.x = x.r0.x * y.r0.x + x.r0.y * y.r1.x + x.r0.z * y.r2.x;
  r.r1.x = x.r1.x * y.r0.x + x.r1.y * y.r1.x + x.r1.z * y.r2.x;
  r.r2.x = x.r2.x * y.r0.x + x.r2.y * y.r1.x + x.r2.z * y.r2.x;
  r.pos.x = p.x * y.r0.x + p.y * y.r1.x + p.z * y.r2.x + y.pos.x;
  r.r0.y = x.r0.x * y.r0.y + x.r0.y * y.r1.y + x.r0.z * y.r2.y;
  r.r1.y = x.r1.x * y.r0.y + x.r1.y * y.r1.y + x.r1.z * y.r2.y;
  r.r2.y = x.r2.x * y.r0.y + x.r2.y * y.r1.y + x.r2.z * y.r2.y;
  r.pos.y = p.x * y.r0.y + p.y * y.r1.y + p.z * y.r2.y + y.pos.y;
  r.r0.z = x.r0.x * y.r0.z + x.r0.y * y.r1.z + x.r0.z * y.r2.z;
  r.r1.z = x.r1.x * y.r0.z + x.r1.y * y.r1.z + x.r1.z * y.r2.z;
  r.r2.z = x.r2.x * y.r0.z + x.r2.y * y.r1.z + x.r2.z * y.r2.z;
  r.pos.z = p.x * y.r0.z + p.y * y.r1.z + p.z * y.r2.z + y.pos.z;
}
struct MatM : Mat {
  MatM& operator=(const Mat& o);        // 0x4010f0
};

struct Node { Matrix* GetWorld(Matrix*); };  // 0x528510
struct Slot1 { char pad[0x90]; Mat m; };
struct Ref1 { int h; Slot1* Resolve(); };      // 0x4ce200
struct Ref2 { int h; Node* Resolve(); };       // 0x6a4fd0
struct Tree { bool IsAncestorOf(void* other); };  // 0x488ca0
extern void* g_root;                    // 0x1279f48
struct Ctrl {
  void Stop();      // 0x4af880
  int Busy();       // 0x4af700
};
struct Obj { int a, b; Tree* tree; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct HRef {
  volatile HandleEntry e;
  __forceinline HRef(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    e.obj = o; unsigned hh = h; e.tag = t;
    hv = hh;
  }
  unsigned hv;
  __forceinline bool IsValid() {
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hv;
    Obj* r = 0;
    if (a == b) r = ((HandleEntry&)e).obj;
    return r != 0;
  }
  __forceinline Obj* Get() { return ((HandleEntry&)e).obj; }
};
struct Arg { int a, b, c; };

namespace Adept {
struct Entity {
  void vf25(const Mat* m, int flag);  // 0x52b290
};
}

namespace sr {
struct Biped {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
  virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual void v60(); virtual void v61(); virtual void v62();
  virtual void SetTarget(int t);   // 0x18c
  virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual bool IsActive();         // 0x1a0
  virtual Ctrl* GetCtrl();         // 0x1a4

  char pad04[0x28 - 4];
  unsigned flags;        // 0x28
  char pad2c[0x78 - 0x2c];
  int state;             // 0x78
  char pad7c[0xa0 - 0x7c];
  unsigned handle;       // 0xa0
  char pada4[0x100 - 0xa4];
  Ref1 ref1;             // 0x100
  Ref2 ref2;             // 0x104
  char pad108[0x174 - 0x108];
  float quat[3];         // 0x174
  Vec3 offset;           // 0x180
  char pad18c[0x190 - 0x18c];
  MatM base;             // 0x190
  Mat local;             // 0x1c0
  char pad1f0[0x332 - 0x1f0];
  bool b332;             // 0x332
  char pad333;
  bool b334;             // 0x334
  char pad335;
  bool b336;             // 0x336
  bool b337;             // 0x337
  bool vf59(const Arg* arg);
};

// FUNCTION: 00969100
bool Biped::vf59(const Arg* arg)
{
  if (state == 4 && IsActive()) {
    if (b336) {
      Ctrl* c = GetCtrl();
      if (c) c->Stop();
      b336 = false;
    }
    if (b337) SetTarget(arg->c);
  }
  Ctrl* ctrl = GetCtrl();
  Matrix m1;
  Matrix m2;
  HRef o(&g_HandleTable[handle & 0xffff], handle);
  if (!o.IsValid()) return false;
  Slot1* p1 = ref1.Resolve();
  Node* p2 = ref2.Resolve();
  bool moved = false;
  if (!o.Get()->tree->IsAncestorOf(g_root)) return false;
  if (p1) {
    m1.Set(p1->m);
    ((Adept::Entity*)this)->vf25(&m1, 0);
    base = m1;
    moved = true;
  } else if (p2) {
    p2->GetWorld(&m2);
    ((Adept::Entity*)this)->vf25(&m2, 0);
    base = m2;
    moved = true;
  }
  if (state == 4 && ctrl && !ctrl->Busy() && b334 && ((!p1 && !p2) || b332)) {
    Matrix m;
    m.SetRotation(quat);
    Matrix t;
    m.pos = offset; Mul(t, m, local);
    Mul(m, t, base);
    ((Adept::Entity*)this)->vf25(&m, 0);
    flags |= 4;
    return true;
  }
  if (moved) {
    flags |= 4;
    return true;
  }
  return false;
}
}
