// STATUS: 99.7% one plain row product for both matrix products; left: in l *= n->local the first element of the z column adds its x and y products the other way round, and the z product of the second element has its operands swapped
// DOES: [Physics] Sets a target's transform from two sites: takes the second site's local matrix up its parent chain, inverts it, multiplies it with the first site's world matrix and hands the result to the target; does nothing if any of the three is gone.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 0088a1f0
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
  float& operator[](int i) { return (&x)[i]; }
  const float& operator[](int i) const { return (&x)[i]; }
};
struct Mat43 {
  Vec3 r[4];
  Mat43() {}
  Mat43(const Mat43& o) {
    r[0][0] = o(0, 0); r[0][1] = o(0, 1); r[0][2] = o(0, 2);
    r[1][0] = o(1, 0); r[1][1] = o(1, 1); r[1][2] = o(1, 2);
    r[2][0] = o(2, 0); r[2][1] = o(2, 1); r[2][2] = o(2, 2);
    r[3][0] = o(3, 0); r[3][1] = o(3, 1); r[3][2] = o(3, 2);
  }
  __declspec(noalias) Mat43& operator=(const Mat43& o);                    // 0x4ceb80
  __declspec(noalias) Mat43& InvertOrtho();                                // 0x4cebd0
  __forceinline Vec3& operator[](int i) { return r[i]; }
  __forceinline const Vec3& operator[](int i) const { return r[i]; }
  __forceinline const float& operator()(int i, int j) const { return r[i][j]; }
  __forceinline const Vec3& Row(int i) const { return r[i]; }
  static __forceinline void Mul(Mat43& o, const Mat43& a, const Mat43& b) {
    const Vec3& a0 = a.r[0]; const Vec3& a1 = a.r[1]; const Vec3& a2 = a.r[2]; const Vec3& a3 = a.r[3];
    Vec3& o0 = o.r[0]; Vec3& o1 = o.r[1]; Vec3& o2 = o.r[2]; Vec3& o3 = o.r[3];
    o0[0] = b[0][0] * a(0, 0) + b[1][0] * a.Row(0)[1] + b[2][0] * a0.z;
    o1[0] = b[0][0] * a(1, 0) + b[1][0] * a.Row(1)[1] + b[2][0] * a1.z;
    o2[0] = b[0][0] * a(2, 0) + b[1][0] * a.Row(2)[1] + b[2][0] * a2.z;
    o3[0] = b[0][0] * a(3, 0) + b[1][0] * a.Row(3)[1] + b[2][0] * a3.z + b[3][0];
    o0[1] = b[0][1] * a(0, 0) + b[1][1] * a.Row(0)[1] + b[2][1] * a0.z;
    o1[1] = b[0][1] * a(1, 0) + b[1][1] * a.Row(1)[1] + b[2][1] * a1.z;
    o2[1] = b[0][1] * a(2, 0) + b[1][1] * a.Row(2)[1] + b[2][1] * a2.z;
    o3[1] = b[0][1] * a(3, 0) + b[1][1] * a.Row(3)[1] + b[2][1] * a3.z + b[3][1];
    o0[2] = b[0][2] * a(0, 0) + b[1][2] * a.Row(0)[1] + b[2][2] * a0.z;
    o1[2] = b[0][2] * a(1, 0) + b[1][2] * a.Row(1)[1] + b[2][2] * a1.z;
    o2[2] = b[0][2] * a(2, 0) + b[1][2] * a.Row(2)[1] + b[2][2] * a2.z;
    o3[2] = b[0][2] * a(3, 0) + b[1][2] * a.Row(3)[1] + b[2][2] * a3.z + b[3][2];
  }
  __forceinline Mat43& operator*=(const Mat43& b) { const Mat43 s(*this); Mul(*this, s, b); return *this; }
};
__forceinline Mat43 operator*(const Mat43& a, const Mat43& b) {
  Mat43 r; Mat43::Mul(r, a, b);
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
      n = (Node*)ResolvePre(&g_HandleTable[h->h & 0xffff], h->h);
      h = &n->parent;
      p = (Node*)ResolveMid(&g_HandleTable[h->h & 0xffff], h->h);
    }
    l.InvertOrtho();
    __declspec(align(16)) Mat43 r = l * m;
    t->SetMatrix(&r);
  }
}
