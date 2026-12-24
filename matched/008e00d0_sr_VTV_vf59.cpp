// STATUS: 95.8% frame, slots, length, block order and the second pair of matrix products match; left: operand roles in the first pair (MulA, MulB are the same product spelled per call; one shared Mul gives 90.5%)
// DOES: [Objects] Per-tick update that places the VTV object: follows its owner's attachment node or site (or its own rotation, position and offset when driven), passes the new transform and velocities on, and returns whether it moved.
struct Vec3 { float x, y, z; };
struct Float3 {
  float value[3];
  __forceinline const float& operator[](int i) const { return value[i]; }
};
struct Mat {
  Float3 rows[4];
  __forceinline float* operator[](int i) { return rows[i].value; }
  __forceinline const float* operator[](int i) const { return rows[i].value; }
  __forceinline const float& At(int i, int j) const { return rows[i].value[j]; }
  __forceinline const float& operator()(int i, int j) const { return rows[i][j]; }
  __forceinline const Float3& Row(int i) const { return rows[i]; }
  __forceinline float& Ref(int i, int j) { return rows[i].value[j]; }
};
struct __declspec(align(16)) Matrix : Mat {
  Matrix() {}
  void Set(const Mat& o);               // 0x4ceb80
  void SetRotation(const void* rot);    // 0x505d70
  void CopyFrom(const Mat& o);          // 0x401352
  void Orthonormalize();                // 0x547b10
  void InvertOrtho();                   // 0x4cebd0
};

__forceinline void Mul(Mat& product, const Mat& a, const Mat& b) {
    product[0][0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0];
    product[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0];
    product[2][0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0];
    product[3][0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + b[3][0];
    product[0][1] = a[0][0] * b.At(0,1) + a[0][1] * b.At(1,1) + a[0][2] * b.At(2,1);
    { float& e = product.rows[1].value[1]; e = a[1][0] * b.At(0,1) + a[1][1] * b.At(1,1) + a[1][2] * b.At(2,1); }
    product[2][1] = a[2][0] * b.Row(0)[1] + a[2][1] * b.Row(1)[1] + a[2][2] * b.Row(2)[1];
    product[3][1] = a[3][0] * b.At(0,1) + a[3][1] * b.At(1,1) + a[3][2] * b.At(2,1) + b.At(3,1);
    product[0][2] = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2];
    product[1][2] = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2];
    product[2][2] = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2];
    product[3][2] = a[3][0] * b[0][2] + a[3][1] * b[1][2] + a[3][2] * b[2][2] + b[3][2];
}
__forceinline void MulA(Mat& product, const Mat& a, const Mat& b) {
    { float& e = product.rows[0].value[0]; e = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0]; }
    product[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0];
    product[2][0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0];
    product[3][0] = b[0][0] * a[3][0] + b[1][0] * a[3][1] + b[2][0] * a[3][2] + b[3][0];
    product[0][1] = b.At(1,1) * a[0][1] + b.At(0,1) * a[0][0] + b.At(2,1) * a[0][2];
    product.Ref(1,1) = b.At(1,1) * a[1][1] + b.At(0,1) * a[1][0] + b.At(2,1) * a[1][2];
    product[2][1] = b.Row(1)[1] * a[2][1] + b.Row(0)[1] * a[2][0] + b.Row(2)[1] * a[2][2];
    product[3][1] = b.At(1,1) * a[3][1] + b.At(0,1) * a[3][0] + b.At(2,1) * a[3][2] + b.At(3,1);
    product[0][2] = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2];
    product[1][2] = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2];
    product[2][2] = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2];
    product[3][2] = b[1][2] * a[3][1] + b[0][2] * a[3][0] + b[2][2] * a[3][2] + b[3][2];
}
__forceinline void MulB(Mat& product, const Mat& a, const Mat& b) {
    product[0][0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0];
    product[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0];
    product[2][0] = b[1][0] * a[2][1] + b[0][0] * a[2][0] + b[2][0] * a[2][2];
    product[3][0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + b[3][0];
    product[0][1] = a[0][0] * b.At(0,1) + a[0][1] * b.At(1,1) + a[0][2] * b.At(2,1);
    product[1][1] = a[1][0] * b.At(0,1) + a[1][1] * b.At(1,1) + a[1][2] * b.At(2,1);
    product[2][1] = a[2][1] * b(1,1) + a[2][0] * b(0,1) + a[2][2] * b(2,1);
    product.rows[3].value[1] = a[3][0] * b.At(0,1) + a[3][1] * b.At(1,1) + a[3][2] * b.At(2,1) + b.At(3,1);
    product.Ref(0,2) = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2];
    product.Ref(1,2) = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2];
    product.Ref(2,2) = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2];
    product.Ref(3,2) = b[1][2] * a[3][1] + b[0][2] * a[3][0] + b[2][2] * a[3][2] + b[3][2];
}
__forceinline void RotateTo(Vec3& r, const Mat& m, const Vec3& v) {
    r.x = m[0][0]*v.x + m[1][0]*v.y + m[2][0]*v.z;
    r.y = m[0][1]*v.x + m[1][1]*v.y + m[2][1]*v.z;
    r.z = m[0][2]*v.x + m[1][2]*v.y + m[2][2]*v.z;
}
struct MatM : Mat {
  MatM& operator=(const Mat& o);        // 0x4010f0
};
struct Site { char pad0[0x10]; Mat local; Matrix* World(Matrix*); };  // 0x528510
struct Node { char pad[0x90]; Mat world; };
struct NodeRef { int h; Node* Get(); };    // 0x4ce200
struct SiteRef { int h; Site* Get(); };    // 0x6a4fd0
struct SelfRef { int h; void* Get(); };    // 0x4dbf00
struct Tree { bool IsAncestorOf(void* other); };  // 0x488ca0
extern void* g_root;
struct Driver {
  void Reset();     // 0x4af880
  int GetIndex();   // 0x4af700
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
};
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj;
    unsigned tag = q->tag;
    volatile HandleEntry entry;
    entry.obj = o;
    unsigned value = h;
    entry.tag = tag;
    unsigned __int64 a = entry.tag, b = value;
    if (a == b) return const_cast<HandleEntry&>(entry).obj;
    return 0;
}
struct Update { int a, b, tick; };
const Vec3& ZeroVector();                   // 0x4a8ec0

namespace sr {
struct VTV {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22();
  virtual const Mat& GetWorld(Matrix*);       // 0x8c
  virtual void SetWorld(const Mat*);          // 0x90
  virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d();
  virtual void SetFlags(unsigned, unsigned);  // 0xb8
  virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e();
  virtual void SetMotion(const Mat*, const Vec3*, const Vec3*, bool);  // 0x13c
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
  virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual void v60(); virtual void v61(); virtual void v62();
  virtual void Advance(int t);     // 0x18c
  virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual bool Active();           // 0x1a0
  virtual Driver* GetDriver();     // 0x1a4

  char pad04[0x28 - 4];
  unsigned flags;        // 0x28
  char pad2c[0x6c - 0x2c];
  SelfRef self;          // 0x6c
  char pad70[0x78 - 0x70];
  int mode;              // 0x78
  char pad7c[0xa0 - 0x7c];
  unsigned handle;       // 0xa0
  char pada4[0x100 - 0xa4];
  NodeRef node;          // 0x100
  SiteRef site;          // 0x104
  SiteRef anchor;        // 0x108
  char pad10c[0x174 - 0x10c];
  float rotation[3];     // 0x174
  Vec3 position;         // 0x180
  char pad18c[0x190 - 0x18c];
  MatM base;             // 0x190
  Mat offset;            // 0x1c0
  char pad1f0[0x220 - 0x1f0];
  Vec3 linear;           // 0x220
  Vec3 angular;          // 0x22c
  char pad238[0x332 - 0x238];
  bool overrideParent;   // 0x332
  bool followAnchor;     // 0x333
  bool driven;           // 0x334
  char pad335;
  bool reset;            // 0x336
  bool advance;          // 0x337
  void SetTransform(const Mat* m, int flag);  // 0x52b290
  bool vf59(const Update* u);
};

// FUNCTION: 008e00d0
bool VTV::vf59(const Update* u)
{
  if (mode == 4 && Active()) {
    if (reset) {
      Driver* d = GetDriver();
      if (d) d->Reset();
      reset = false;
    }
    if (advance) Advance(u->tick);
  }
  Driver* driver = GetDriver();
  Obj* owner = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (owner) {
    Node* n = node.Get();
    Site* s = site.Get();
    bool moved = false;
    if (owner->tree->IsAncestorOf(g_root)) {
      if (n) {
        Matrix m1;
        m1.Set(n->world);
        SetTransform(&m1, 0);
        base = m1;
        moved = true;
      } else if (s) {
        Matrix m2;
        s->World(&m2);
        SetTransform(&m2, 0);
        base = m2;
        moved = true;
      }
      if (driver && driver->GetIndex() >= 0 && driven && ((!n && !s) || overrideParent)) {
        Matrix m;
        m.SetRotation(rotation);
        Matrix t;
        m[3][0] = position.x;
        m[3][1] = position.y;
        m[3][2] = position.z;
        MulA(t, m, offset);
        MulB(m, t, base);
        SetTransform(&m, 0);
        moved = true;
      }
    } else if (n) {
      Matrix m1;
      m1.Set(n->world);
      SetMotion(&m1, &ZeroVector(), &ZeroVector(), false);
      moved = true;
    } else if (s) {
      Matrix m2;
      s->World(&m2);
      SetMotion(&m2, &ZeroVector(), &ZeroVector(), false);
      moved = true;
    } else if (driver && driver->GetIndex() >= 0 && driven) {
      Matrix scratch;
      Matrix tr;
      tr.CopyFrom(GetWorld(&scratch));
      tr.Orthonormalize();
      Vec3 v, w; RotateTo(v, tr, linear); RotateTo(w, tr, angular);
      SetMotion(&tr, &v, &w, false);
      moved = true;
    }
    if (moved) {
      flags |= 4;
      return true;
    }
    return false;
  }
  if (self.Get() && followAnchor) {
    Node* n = node.Get();
    Site* s = site.Get();
    if (n || !s) return false;
    Site* a = anchor.Get();
    Matrix inv;
    inv.Set(a->local);
    Matrix w;
    s->World(&w);
    inv.InvertOrtho();
    Matrix r;
    Mul(r, inv, w);
    SetWorld(&r);
  } else {
    if (!driver || driver->GetIndex() < 0 || !driven) return false;
    Matrix m;
    m.SetRotation(rotation);
    Matrix t;
    m[3][0] = position.x;
    m[3][1] = position.y;
    m[3][2] = position.z;
    Mul(t, m, offset);
    Mul(m, t, base);
    SetWorld(&m);
  }
  flags |= 4;
  SetFlags(0, ~0x20u);
  return true;
}
}
