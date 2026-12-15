// STATUS: 76.8% handle resolves, loop and calls match; both 3x4 multiplies pick the 1st/2nd product terms in swapped order (xmm0/xmm1 roles), all forms tried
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
    {
      float b0 = b.r[0].x, b1 = b.r[1].x, b2 = b.r[2].x;
      r[0].x = s.r[0].x * b0 + s.r[0].y * b1 + s.r[0].z * b2;
      r[1].x = s.r[1].x * b0 + s.r[1].y * b1 + s.r[1].z * b2;
      r[2].x = s.r[2].x * b0 + s.r[2].y * b1 + s.r[2].z * b2;
      t.x = s.t.x * b0 + s.t.y * b1 + s.t.z * b2 + b.t.x;
    }
    {
      float b0 = b.r[0].y, b1 = b.r[1].y, b2 = b.r[2].y;
      r[0].y = s.r[0].x * b0 + s.r[0].y * b1 + s.r[0].z * b2;
      r[1].y = s.r[1].x * b0 + s.r[1].y * b1 + s.r[1].z * b2;
      r[2].y = s.r[2].x * b0 + s.r[2].y * b1 + s.r[2].z * b2;
      t.y = s.t.x * b0 + s.t.y * b1 + s.t.z * b2 + b.t.y;
    }
    {
      float b0 = b.r[0].z, b1 = b.r[1].z, b2 = b.r[2].z;
      r[0].z = s.r[0].x * b0 + s.r[0].y * b1 + s.r[0].z * b2;
      r[1].z = s.r[1].x * b0 + s.r[1].y * b1 + s.r[1].z * b2;
      r[2].z = s.r[2].x * b0 + s.r[2].y * b1 + s.r[2].z * b2;
      t.z = s.t.x * b0 + s.t.y * b1 + s.t.z * b2 + b.t.z;
    }
    return *this;
  }
};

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

// FUNCTION: 0088a1f0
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
      {
      Mat43 s(l);
      const Mat43& b = n->local;
      {
        float b0 = b.r[0].x, b1 = b.r[1].x, b2 = b.r[2].x;
        l.r[0].x = s.r[0].y * b1 + s.r[0].x * b0 + s.r[0].z * b2;
        l.r[1].x = s.r[1].y * b1 + s.r[1].x * b0 + s.r[1].z * b2;
        l.r[2].x = s.r[2].y * b1 + s.r[2].x * b0 + s.r[2].z * b2;
        l.t.x = s.t.y * b1 + s.t.x * b0 + s.t.z * b2 + b.t.x;
      }
      {
        float b0 = b.r[0].y, b1 = b.r[1].y, b2 = b.r[2].y;
        l.r[0].y = s.r[0].y * b1 + s.r[0].x * b0 + s.r[0].z * b2;
        l.r[1].y = s.r[1].y * b1 + s.r[1].x * b0 + s.r[1].z * b2;
        l.r[2].y = s.r[2].y * b1 + s.r[2].x * b0 + s.r[2].z * b2;
        l.t.y = s.t.y * b1 + s.t.x * b0 + s.t.z * b2 + b.t.y;
      }
      {
        float b0 = b.r[0].z, b1 = b.r[1].z, b2 = b.r[2].z;
        l.r[0].z = s.r[0].y * b1 + s.r[0].x * b0 + s.r[0].z * b2;
        l.r[1].z = s.r[1].y * b1 + s.r[1].x * b0 + s.r[1].z * b2;
        l.r[2].z = s.r[2].y * b1 + s.r[2].x * b0 + s.r[2].z * b2;
        l.t.z = s.t.y * b1 + s.t.x * b0 + s.t.z * b2 + b.t.z;
      }
      }
      n = (Node*)ResolvePre(&g_HandleTable[h->h & 0xffff], h->h);
      h = &n->parent;
      p = (Node*)ResolveMid(&g_HandleTable[h->h & 0xffff], h->h);
    }
    l.InvertOrtho();
    __declspec(align(16)) Mat43 r;
    r.r[0].x = l.r[0].x * m.r[0].x + l.r[0].y * m.r[1].x + l.r[0].z * m.r[2].x;
    r.r[1].x = l.r[1].x * m.r[0].x + l.r[1].y * m.r[1].x + l.r[1].z * m.r[2].x;
    r.r[2].x = l.r[2].x * m.r[0].x + l.r[2].y * m.r[1].x + l.r[2].z * m.r[2].x;
    r.t.x = l.t.x * m.r[0].x + l.t.y * m.r[1].x + l.t.z * m.r[2].x + m.t.x;
    r.r[0].y = l.r[0].x * m.r[0].y + l.r[0].y * m.r[1].y + l.r[0].z * m.r[2].y;
    r.r[1].y = l.r[1].x * m.r[0].y + l.r[1].y * m.r[1].y + l.r[1].z * m.r[2].y;
    r.r[2].y = l.r[2].x * m.r[0].y + l.r[2].y * m.r[1].y + l.r[2].z * m.r[2].y;
    r.t.y = l.t.x * m.r[0].y + l.t.y * m.r[1].y + l.t.z * m.r[2].y + m.t.y;
    r.r[0].z = l.r[0].x * m.r[0].z + l.r[0].y * m.r[1].z + l.r[0].z * m.r[2].z;
    r.r[1].z = l.r[1].x * m.r[0].z + l.r[1].y * m.r[1].z + l.r[1].z * m.r[2].z;
    r.r[2].z = l.r[2].x * m.r[0].z + l.r[2].y * m.r[1].z + l.r[2].z * m.r[2].z;
    r.t.z = l.t.x * m.r[0].z + l.t.y * m.r[1].z + l.t.z * m.r[2].z + m.t.z;
    t->SetMatrix(&r);
  }
}
