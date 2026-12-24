// STATUS: 83.4% left: in the loop l *= n->local the values b0 and b1 of the x and y columns sit in xmm0/xmm1 the other way round, so the first two products of each row are swapped; the final l * m matches
// DOES: [Physics] Sets a target's transform from two sites: takes the second site's local matrix up its parent chain, inverts it, multiplies it with the first site's world matrix and hands the result to the target; does nothing if any of the three is gone.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 0088a1f0
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline Obj* ResolveChk(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  Obj* r = 0;
  if (a == b) r = ((HandleEntry&)e).obj;
  return r;
}
__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Mat43 {
  Vec3 r[3];
  Vec3 t;
  Mat43() {}
  Mat43& operator=(const Mat43& o);                    // 0x4ceb80
  Mat43& InvertOrtho();                                // 0x4cebd0
  __forceinline Mat43& operator*=(const Mat43& b) {
    Mat43 s(*this);
    const float* sf = &s.r[0].x;
    {
      float b0 = b.r[0].x; float b1 = b.r[1].x; float b2 = b.r[2].x;
      r[0].x = sf[0] * b0 + sf[1] * b1 + sf[2] * b2;
      r[1].x = sf[3] * b0 + sf[4] * b1 + sf[5] * b2;
      r[2].x = sf[6] * b0 + sf[7] * b1 + sf[8] * b2;
      t.x = sf[9] * b0 + sf[10] * b1 + sf[11] * b2 + b.t.x;
    }
    {
      float b0 = b.r[0].y; float b1 = b.r[1].y; float b2 = b.r[2].y;
      { float& q = r[0].y; q = b0 * s.r[0].x + b1 * s.r[0].y + b2 * s.r[0].z; }
      r[1].y = b0 * s.r[1].x + b1 * s.r[1].y + b2 * s.r[1].z;
      r[2].y = b0 * s.r[2].x + b1 * s.r[2].y + b2 * s.r[2].z;
      t.y = b0 * s.t.x + b1 * s.t.y + b2 * s.t.z + b.t.y;
    }
    {
      float b1 = b.r[1].z; float b0 = b.r[0].z; float b2 = b.r[2].z;
      { float& q = r[0].z; q = s.r[0].x * b0 + s.r[0].y * b1 + s.r[0].z * b2; }
      r[1].z = s.r[1].x * b0 + s.r[1].y * b1 + s.r[1].z * b2;
      r[2].z = s.r[2].x * b0 + s.r[2].y * b1 + s.r[2].z * b2;
      t.z = s.t.x * b0 + s.t.y * b1 + s.t.z * b2 + b.t.z;
    }
    return *this;
  }
};

__forceinline Mat43 operator*(const Mat43& a, const Mat43& b) {
  Mat43 r;
  r.r[0].x = a.r[0].x * b.r[0].x + a.r[0].y * b.r[1].x + a.r[0].z * b.r[2].x;
  r.r[1].x = a.r[1].x * b.r[0].x + a.r[1].y * b.r[1].x + a.r[1].z * b.r[2].x;
  r.r[2].x = a.r[2].x * b.r[0].x + a.r[2].y * b.r[1].x + a.r[2].z * b.r[2].x;
  r.t.x = a.t.x * b.r[0].x + a.t.y * b.r[1].x + a.t.z * b.r[2].x + b.t.x;
  r.r[0].y = a.r[0].x * b.r[0].y + a.r[0].y * b.r[1].y + a.r[0].z * b.r[2].y;
  r.r[1].y = a.r[1].x * b.r[0].y + a.r[1].y * b.r[1].y + a.r[1].z * b.r[2].y;
  r.r[2].y = a.r[2].x * b.r[0].y + a.r[2].y * b.r[1].y + a.r[2].z * b.r[2].y;
  r.t.y = a.t.x * b.r[0].y + a.t.y * b.r[1].y + a.t.z * b.r[2].y + b.t.y;
  r.r[0].z = a.r[0].x * b.r[0].z + a.r[0].y * b.r[1].z + a.r[0].z * b.r[2].z;
  r.r[1].z = a.r[1].x * b.r[0].z + a.r[1].y * b.r[1].z + a.r[1].z * b.r[2].z;
  r.r[2].z = a.r[2].x * b.r[0].z + a.r[2].y * b.r[1].z + a.r[2].z * b.r[2].z;
  r.t.z = a.t.x * b.r[0].z + a.t.y * b.r[1].z + a.t.z * b.r[2].z + b.t.z;
  return r;
}

struct TreeNode { bool IsAncestorOf(void* n); };       // 0x488ca0
extern void* g_01279334;
extern void* g_01279328;

struct Node;
struct Handle {
  unsigned h;
  Node* Get();                                         // 0x4ce200
};
struct Node {
  int pad_0[2];
  TreeNode* tree;                                      // +0x08
  int pad_c;
  Handle parent;                                       // +0x10
  int pad_14[(0xf0 - 0x14) / 4];
  Mat43 local;                                         // +0xf0
};

struct Site {
  int pad_0[4];
  Mat43 local;                                         // +0x10
  Mat43* Mat4_MultiplyByLookup(Mat43* out);           // 0x528510
  Node* GetEntry();                                    // 0x528970
};
struct Target { void SetMatrix(const Mat43* m); };      // 0x401636

struct Arg {
  int pad_0[0x4f8 / 4];
  unsigned h;                                          // +0x4f8
};

struct Calc {
  int pad_0[0x380 / 4];
  unsigned site;                                       // +0x380
  int pad_384[(0x3f4 - 0x384) / 4];
  unsigned target;                                     // +0x3f4
  void Calc_TransformAndTestCandidate(Arg* arg);
};

void Calc::Calc_TransformAndTestCandidate(Arg* arg)
{
  Site* a = (Site*)ResolvePre(&g_HandleTable[arg->h & 0xffff], arg->h);
  Site* b = (Site*)ResolveMid(&g_HandleTable[site & 0xffff], site);
  Target* t = (Target*)ResolveChk(&g_HandleTable[target & 0xffff], target);
  if (t && b && a) {
    __declspec(align(16)) Mat43 m;
    a->Mat4_MultiplyByLookup(&m);
    __declspec(align(16)) Mat43 l;
    l = b->local;
    Node* n = b->GetEntry();
    Handle* h = &n->parent;
    Node* p = h->Get();
    while (p) {
      if (!p->tree->IsAncestorOf(g_01279334)) break;
      if (p->tree->IsAncestorOf(g_01279328)) break;
      l *= n->local;
      n = (Node*)ResolvePre(J_(&g_HandleTable[h->h & 0xffff]), h->h);
      h = &n->parent;
      p = (Node*)ResolveMid(&g_HandleTable[h->h & 0xffff], h->h);
    }
    l.InvertOrtho();
    __declspec(align(16)) Mat43 r = l * m;
    t->SetMatrix(&r);
  }
}
