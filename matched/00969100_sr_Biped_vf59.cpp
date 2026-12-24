// STATUS: 98.2% - control flow, frame and the second affine product (Mul2) match; Mul1 commutative operand order (a?1 vs a?0 term first, x/y xmm3/xmm4) still differs. Any edit inside Mul1 or any extra local anywhere flips the whole SSE2 schedule (count-sensitive).
// DOES: [Objects] Updates where an attached or carried biped is: stops its controller when needed, copies the world transform of the object it is attached to, or combines its stored rotation and offset with that base transform, and applies the result. Returns true when it moved.
struct Vec3 { float x, y, z; };
struct Float3 {
  float value[3];
  __forceinline const float& operator[](int i) const { return value[i]; }
};
struct Mat {
  Float3 rows[4];
  __forceinline float* operator[](int i) { return rows[i].value; }
  __forceinline const float* operator[](int i) const { return rows[i].value; }
};
struct __declspec(align(16)) Matrix : Mat {
  Matrix() {}
  void Set(const Mat& o);               // 0x4ceb80
  void SetRotation(const void* quat);   // 0x505d70
};

__forceinline float Pad(float a) { float q = a; return q; }
// Compose the affine transforms column by column. The accessors affect SSE2 scheduling.
// Two copies so each product can be tuned: Pad(b[0][1]) in Mul2 (0,1) fixes its column-1 load order.
__forceinline void Mul1(Mat& product, const Mat& a, const Mat& b) {
    product.rows[0].value[0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0];
    product.rows[1].value[0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0];
    product.rows[2].value[0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0];
    product.rows[3].value[0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + b[3][0];

    product.rows[0].value[1] = a[0][1] * b[1][1] + a[0][0] * b[0][1] + a[0][2] * b[2][1];
    product[1][1] = a[1][1] * b[1][1] + a[1][0] * b[0][1] + a[1][2] * b[2][1];
    product.rows[2].value[1] = a[2][1] * b[1][1] + a[2][0] * b[0][1] + a[2][2] * b[2][1];
    product.rows[3].value[1] = a[3][1] * b[1][1] + a[3][0] * b[0][1] + a[3][2] * b[2][1] + b[3][1];

    product.rows[0].value[2] = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2];
    product.rows[1].value[2] = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2];
    product.rows[2].value[2] = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2];
    product.rows[3].value[2] = a[3][0] * b[0][2] + a[3][1] * b[1][2] + a[3][2] * b[2][2] + b.rows[3][2];

}
__forceinline void Mul2(Mat& product, const Mat& a, const Mat& b) {
    product.rows[0].value[0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0];
    product.rows[1].value[0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0];
    product.rows[2].value[0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0];
    product.rows[3].value[0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + b[3][0];

    product.rows[0].value[1] = a[0][1] * b[1][1] + a[0][0] * Pad(b[0][1]) + a[0][2] * b[2][1];
    product[1][1] = a[1][1] * b[1][1] + a[1][0] * b[0][1] + a[1][2] * b[2][1];
    product.rows[2].value[1] = a[2][1] * b[1][1] + a[2][0] * b[0][1] + a[2][2] * b[2][1];
    product.rows[3].value[1] = a[3][1] * b[1][1] + a[3][0] * b[0][1] + a[3][2] * b[2][1] + b[3][1];

    product.rows[0].value[2] = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2];
    product.rows[1].value[2] = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2];
    product.rows[2].value[2] = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2];
    product.rows[3].value[2] = a[3][0] * b[0][2] + a[3][1] * b[1][2] + a[3][2] * b[2][2] + b.rows[3][2];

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
  __forceinline void Init(HandleEntry* p, const unsigned& h) {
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
  struct { HRef ref; Ctrl* ctrl; } ctx;
  ctx.ctrl = GetCtrl();
  Matrix m1;
  Matrix m2;
  ctx.ref.Init(&g_HandleTable[handle & 0xffff], handle);
  if (!ctx.ref.IsValid()) return false;
  Slot1* p1 = ref1.Resolve();
  Node* p2 = ref2.Resolve();
  bool moved = false;
  if (!ctx.ref.Get()->tree->IsAncestorOf(g_root)) return false;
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
  if (state == 4 && ctx.ctrl && !ctx.ctrl->Busy() && b334 && ((!p1 && !p2) || b332)) {
    Matrix m;
    m.SetRotation(quat);
    Matrix t;
    const float y = offset.y;
    const float x = offset.x;
    m[3][1] = y;
    m[3][0] = x;
    m[3][2] = offset.z;
    Mul1(t, m, local);
    Mul2(m, t, base);
    ((Adept::Entity*)this)->vf25(&m, 0);
    moved = true;
  }
  if (moved) {
    flags |= 4;
    return true;
  }
  return false;
}
}
