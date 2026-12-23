// STATUS: 92.6% Same length, frame and structure. Left: xmm registers and operand order in the bone chain product and the inverse, a few rows in the first product.
// DOES: [Animation] Computes the transform that lines up a target attachment site with a source site on the owner's pose, and sets it on the primary and secondary nodes.
// NOTE: Found by search, not evidence of the original source: named double first products, the G()/A() accessors, J_(), the unused row references in Mul4T() and the branches with identical arms in R4(). They only steer registers and operand order.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Quat { float x, y, z, w; };
extern const float g_two;                              // 0xf1b194

__declspec(align(16)) struct Mat43 {
  Vec3 r[3];
  Vec3 t;
  Mat43() {}
  __forceinline float G(int i, int j) const { return (&r[i].x)[j]; }
  __forceinline const float& A(int i, int j) const { return (&r[i].x)[j]; }
  Mat43& operator=(const Mat43& o);                    // 0x4ceb80
  __forceinline Mat43(const Quat& q, const Vec3& p) {
    t.x = p.x; t.y = p.y; t.z = p.z;
    float two = g_two;
    float xy = q.x * q.y;
    float yz = q.z * q.y;
    float xz = q.z * q.x;
    float xw = q.w * q.x;
    float yw = q.w * q.y;
    float zw = q.w * q.z;
    float ww = q.w * q.w;
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    r[0].x = xx + ww - yy - zz;
    r[1].x = (xy - zw) * two;
    r[2].x = (yw + xz) * two;
    r[0].y = (zw + xy) * two;
    r[1].y = ww - xx + yy - zz;
    r[2].y = (yz - xw) * two;
    r[0].z = (xz - yw) * two;
    r[1].z = (xw + yz) * two;
    r[2].z = ww - xx - yy + zz;
  }
  __forceinline Mat43& operator*=(const Mat43& b) {
    Mat43 s(*this);
    {
    float b1 = b.r[1].x, b0 = b.r[0].x, b2 = b.r[2].x;
    r[0].x = s.r[0].y * b1 + s.r[0].x * b0 + s.r[0].z * b2;
    r[1].x = s.r[1].y * b1 + s.r[1].x * b0 + s.r[1].z * b2;
    r[2].x = s.r[2].y * b1 + s.r[2].x * b0 + s.r[2].z * b2;
    t.x = s.t.y * b1 + s.t.x * b0 + s.t.z * b2 + b.t.x;
    }
    { 
    float b1 = b.r[1].y, b0 = b.r[0].y, b2 = b.r[2].y;
    { const double f = (double)s.r[0].x * b0; r[0].y = s.r[0].y * b1 + f + s.r[0].z * b2; }
    { const double f = (double)s.r[1].y * b1; const double g = (double)s.r[1].x * b0; r[1].y = f + g + s.r[1].z * b2; }
    { const double f = (double)s.r[2].x * b0; const double g = (double)s.r[2].y * b1; r[2].y = f + g + s.r[2].z * b2; }
    t.y = s.t.y * b1 + s.t.x * b0 + s.t.z * b2 + b.t.y;
    }
    { 
    float b1 = b.r[1].z, b0 = b.r[0].z, b2 = b.r[2].z;
    r[0].z = s.r[0].x * b0 + s.r[0].y * b1 + s.r[0].z * b2;
    r[1].z = s.r[1].y * b1 + s.r[1].x * b0 + s.r[1].z * b2;
    r[2].z = s.r[2].y * b1 + s.r[2].x * b0 + s.r[2].z * b2;
    { const double f = (double)s.t.y * b1; const double g = (double)s.t.x * b0; t.z = f + g + s.t.z * b2 + b.t.z; }
    }
    return *this;
  }
};
__forceinline Mat43 Mul1(const Mat43& a, const Mat43& b) {
  Mat43 r;
    { const double f = (double)a.r[0].y * b.r[1].x; r.r[0].x = f + a.r[0].x * b.r[0].x + a.r[0].z * b.r[2].x; }
    { const double f = (double)a.r[1].y * b.r[1].x; r.r[1].x = f + a.r[1].x * b.r[0].x + a.r[1].z * b.r[2].x; }
    { const double f = (double)a.r[2].y * b.r[1].x; r.r[2].x = f + a.r[2].x * b.r[0].x + a.r[2].z * b.r[2].x; }
    { const double f = (double)a.t.y * b.r[1].x; r.t.x = f + a.t.x * b.r[0].x + a.t.z * b.r[2].x + b.t.x; }
    { const float b0 = b.r[0].y, b1 = b.r[1].y, b2 = b.r[2].y;
    { const double f = (double)a.r[0].y * b1; r.r[0].y = f + a.r[0].x * b0 + a.r[0].z * b2; }
    { const double f = (double)a.r[1].y * b1; r.r[1].y = f + a.r[1].x * b0 + a.r[1].z * b2; }
    { const double f = (double)a.r[2].y * b1; r.r[2].y = f + a.r[2].x * b0 + a.r[2].z * b2; }
    { const double f = (double)a.t.y * b1; r.t.y = f + a.t.x * b0 + a.t.z * b2 + b.t.y; }
    }
    { const float b0 = b.r[0].z, b1 = b.r[1].z, b2 = b.r[2].z;
    { const double f = (double)a.r[0].y * b1; r.r[0].z = f + a.r[0].x * b0 + a.r[0].z * b2; }
    { const double f = (double)a.r[1].y * b1; r.r[1].z = f + a.r[1].x * b0 + a.r[1].z * b2; }
    { const double f = (double)a.r[2].y * b1; r.r[2].z = f + a.r[2].x * b0 + a.r[2].z * b2; }
    { const double f = (double)a.t.y * b1; r.t.z = f + a.t.x * b0 + a.t.z * b2 + b.t.z; }
    }
  return r;
}
__forceinline Mat43 Mul2(const Mat43& a, const Mat43& b) {
  Mat43 r;
    { const double f = (double)a.r[0].x * b.r[0].x; const double g = (double)a.r[0].y * b.r[1].x; r.r[0].x = f + g + a.r[0].z * b.r[2].x; }
    { const double f = (double)a.r[1].x * b.r[0].x; const double g = (double)a.r[1].y * b.r[1].x; r.r[1].x = f + g + a.r[1].z * b.r[2].x; }
    { const double f = (double)a.r[2].x * b.r[0].x; const double g = (double)a.r[2].y * b.r[1].x; r.r[2].x = f + g + a.r[2].z * b.r[2].x; }
    { const double f = (double)a.t.x * b.r[0].x; const double g = (double)a.t.y * b.r[1].x; r.t.x = f + g + a.t.z * b.r[2].x + b.t.x; }
    { const double f = (double)a.r[0].x * b.r[0].y; const double g = (double)a.r[0].y * b.r[1].y; r.r[0].y = f + g + a.r[0].z * b.r[2].y; }
    { const double f = (double)a.r[1].x * b.r[0].y; const double g = (double)a.r[1].y * b.r[1].y; r.r[1].y = f + g + a.r[1].z * b.r[2].y; }
    { const double f = (double)a.r[2].x * b.r[0].y; const double g = (double)a.r[2].y * b.r[1].y; r.r[2].y = f + g + a.r[2].z * b.r[2].y; }
    { const double f = (double)a.t.x * b.r[0].y; const double g = (double)a.t.y * b.r[1].y; r.t.y = f + g + a.t.z * b.r[2].y + b.t.y; }
    { const float b0 = b.r[0].z, b1 = b.r[1].z, b2 = b.r[2].z;
    { const double f = (double)a.A(0, 1) * b1; const double g = (double)a.A(0, 0) * b0; r.r[0].z = f + g + a.A(0, 2) * b2; }
    { const double f = (double)a.A(1, 1) * b1; r.r[1].z = f + a.A(1, 0) * b0 + a.A(1, 2) * b2; }
    { const double f = (double)a.A(2, 1) * b1; r.r[2].z = f + a.A(2, 0) * b0 + a.A(2, 2) * b2; }
    r.t.z = a.G(3, 0) * b.G(0, 2) + a.G(3, 1) * b.G(1, 2) + a.G(3, 2) * b.G(2, 2) + b.t.z;
    }
  return r;
}
__forceinline void Mul3(Mat43& r, const Mat43& a, const Mat43& b) {
    { const double f = (double)a.A(0, 1) * b.r[1].x; r.r[0].x = f + a.A(0, 0) * b.r[0].x + a.A(0, 2) * b.r[2].x; }
    { const double f = (double)a.A(1, 1) * b.r[1].x; r.r[1].x = f + a.A(1, 0) * b.r[0].x + a.A(1, 2) * b.r[2].x; }
    { const double f = (double)a.A(2, 1) * b.r[1].x; r.r[2].x = f + a.A(2, 0) * b.r[0].x + a.A(2, 2) * b.r[2].x; }
    { const double f = (double)a.A(3, 1) * b.r[1].x; r.t.x = f + a.A(3, 0) * b.r[0].x + a.A(3, 2) * b.r[2].x + b.t.x; }
    { const double f = (double)a.A(0, 1) * b.r[1].y; r.r[0].y = f + a.A(0, 0) * b.r[0].y + a.A(0, 2) * b.r[2].y; }
    { const double f = (double)a.A(1, 1) * b.r[1].y; r.r[1].y = f + a.A(1, 0) * b.r[0].y + a.A(1, 2) * b.r[2].y; }
    { const double f = (double)a.A(2, 1) * b.r[1].y; r.r[2].y = f + a.A(2, 0) * b.r[0].y + a.A(2, 2) * b.r[2].y; }
    { const double f = (double)a.A(3, 1) * b.r[1].y; const double g = (double)a.A(3, 0) * b.r[0].y; r.t.y = f + g + a.A(3, 2) * b.r[2].y + b.t.y; }
    { const float b0 = b.r[0].z, b1 = b.r[1].z, b2 = b.r[2].z;
    { const double f = (double)a.A(0, 1) * b1; r.r[0].z = f + a.A(0, 0) * b0 + a.A(0, 2) * b2; }
    { const double f = (double)a.A(1, 1) * b1; r.r[1].z = f + a.A(1, 0) * b0 + a.A(1, 2) * b2; }
    { const double f = (double)a.A(2, 1) * b1; r.r[2].z = f + a.A(2, 0) * b0 + a.A(2, 2) * b2; }
    { const double f = (double)a.A(3, 1) * b1; r.t.z = f + a.A(3, 0) * b0 + a.A(3, 2) * b2 + b.t.z; }
    }
}
__forceinline void Mul4T(Mat43& r, Mat43& a, const Mat43& b) {
  { Mat43 s(a);
    const Vec3& c0 = s.r[0]; const Vec3& c1 = s.r[1]; const Vec3& c2 = s.r[2];
    a.t.x = -s.t.x * s.r[0].x - s.t.y * s.r[0].y - s.t.z * s.r[0].z;
    a.t.y = -s.t.x * s.r[1].x - s.t.y * s.r[1].y - s.t.z * s.r[1].z;
    { const double g = (double)s.t.y * s.r[2].y; a.t.z = -s.t.x * s.r[2].x - g - s.r[2].z * s.t.z; }
  }
    { const float b1 = b.r[1].x, b0 = b.r[0].x, b2 = b.r[2].x;
    { const double f = (double)a.G(1, 0) * b.G(1, 0); r.r[0].x = f + a.G(0, 0) * b.G(0, 0) + a.G(2, 0) * b.G(2, 0); }
    { const double f = (double)a.G(1, 1) * b.G(1, 0); const double g = (double)a.G(0, 1) * b.G(0, 0); r.r[1].x = f + g + a.G(2, 1) * b.G(2, 0); }
    { const double f = (double)a.G(1, 2) * b.G(1, 0); r.r[2].x = f + a.G(0, 2) * b.G(0, 0) + a.G(2, 2) * b.G(2, 0); }
    { const double f = (double)a.G(3, 1) * b.G(1, 0); r.t.x = f + a.G(3, 0) * b.G(0, 0) + a.G(3, 2) * b.G(2, 0) + b.t.x; }
    }
    { const float b0 = b.r[0].y, b1 = b.r[1].y, b2 = b.r[2].y;
    { const double f = (double)a.r[1].x * b1; r.r[0].y = f + a.r[0].x * b0 + a.r[2].x * b2; }
    { const double f = (double)a.G(0, 1) * b.G(0, 1); r.r[1].y = f + a.G(1, 1) * b.G(1, 1) + a.G(2, 1) * b.G(2, 1); }
    { const double f = (double)a.G(1, 2) * b.G(1, 1); r.r[2].y = f + a.G(0, 2) * b.G(0, 1) + a.G(2, 2) * b.G(2, 1); }
    { const double f = (double)a.G(3, 1) * b.G(1, 1); r.t.y = f + a.G(3, 0) * b.G(0, 1) + a.G(3, 2) * b.G(2, 1) + b.t.y; }
    }
    { const double f = (double)a.G(1, 0) * b.G(1, 2); r.r[0].z = f + a.G(0, 0) * b.G(0, 2) + a.G(2, 0) * b.G(2, 2); }
    { const double f = (double)a.A(0, 1) * b.G(0, 2); r.r[1].z = f + a.G(1, 1) * b.G(1, 2) + a.G(2, 1) * b.G(2, 2); }
    { const double f = (double)a.G(1, 2) * b.G(1, 2); r.r[2].z = f + a.G(0, 2) * b.G(0, 2) + a.G(2, 2) * b.G(2, 2); }
    { const double f = (double)a.G(3, 1) * b.G(1, 2); r.t.z = f + a.G(3, 0) * b.G(0, 2) + a.G(3, 2) * b.G(2, 2) + b.t.z; }
}
void Mat34_InvertRigid(Mat43* out, const Mat43* in);   // 0x4cdf60

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline void* ResolveLate(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = h;
  if (a == b) return e.obj;
  return 0;
}

__forceinline void* ResolveOut(HandleEntry* p, const unsigned& h, unsigned& hh) {
  volatile HandleEntry* q = p; void* o = q->obj; unsigned t = q->tag; volatile HandleEntry e;
  e.obj = o; hh = J_(h); hh = J_(hh); e.tag = t; unsigned __int64 a = e.tag; unsigned __int64 b = hh;
  if (a == b) return e.obj; return 0; }
__forceinline void* R4(unsigned ix, const unsigned& h) { volatile HandleEntry* q; if ((int)ix > 0) q = &g_HandleTable[ix & 0xffff]; else q = &g_HandleTable[ix & 0xffff]; volatile HandleEntry e; void* o = q->obj; unsigned t; volatile unsigned* p = &q->tag; t = *p; unsigned hh = h; e.obj = ((unsigned short)ix == (ix & 0xffff)) ? o : o; e.tag = t; unsigned __int64 a = e.tag; unsigned __int64 b = hh; void* r; if (a == b) r = e.obj; else r = 0; return r; }
struct TypeNode { bool IsAncestorOf(TypeNode* other); };   // 0x488ca0
extern TypeNode* g_01279334;
extern TypeNode* g_01279328;

struct Node;
struct NodeHandle { unsigned h; Node* Get(); };        // 0x4ce200
struct Node {
  char pad_0[8];
  TypeNode* type;                                      // +0x08
  int pad_c;
  NodeHandle parent;                                   // +0x10
  char pad_14[0xf0 - 0x14];
  Mat43 local;                                         // +0xf0
  void SetMatrix(const Mat43* m);                      // 0x401636
};
struct Site {
  char pad_0[0x10];
  Mat43 local;                                         // +0x10
  char pad_40[0x10];
  float weight;                                        // +0x50
  Mat43* GetWorld(Mat43* out);                         // 0x528510
  Node* GetNode();                                     // 0x528970
};
struct SiteHandle { unsigned h; Site* Get(); Site* GetSlot(); };   // 0x6a4fd0, 0x7ab8f0
struct Owner {
  char pad_0[0x710];
  Vec3 pos;                                            // +0x710
  int pad_71c;
  Quat rot;                                            // +0x720
  char pad_730[0x9c8 - 0x730];
  bool alternate;                                      // +0x9c8
};
struct OwnerHandle { unsigned h; Owner* Get(); };      // 0x6fd750
struct Input {
  char pad_0[0x1c];
  OwnerHandle owner;                                   // +0x1c
  char pad_20[0x4fc - 0x20];
  SiteHandle first;                                    // +0x4fc
  SiteHandle second;                                   // +0x500
};
struct TransformController {
  char pad_0[0x60];
  NodeHandle primary;                                  // +0x60
  char pad_64[0x368 - 0x64];
  SiteHandle siteA, siteB;                             // +0x368
  char pad_370[0x38c - 0x370];
  SiteHandle altA, altB;                               // +0x38c
  char pad_394[0x3f8 - 0x394];
  NodeHandle secondary;                                // +0x3f8
  void Mat_ComputeBlendedTransform(Input* input);
};

// FUNCTION: 0088aaf0
void TransformController::Mat_ComputeBlendedTransform(Input* input)
{
  
  Owner* owner = (Owner*)ResolveMid(&g_HandleTable[input->owner.h & 0xffff], input->owner.h);
  Site* second = (Site*)ResolveMid(&g_HandleTable[input->second.h & 0xffff], input->second.h);
  Site* source;
  struct { unsigned v; } fh;
  Site* target;
  if (((Site*)ResolveOut(&g_HandleTable[input->first.h & 0xffff], input->first.h, fh.v))->weight == 0.0f && second->weight == 1.0f) {
    source = input->second.GetSlot();
    target = (owner->alternate ? &altA : &siteA)->Get();
  } else {
    source = (Site*)R4(fh.v, input->first.h);
    target = (owner->alternate ? &altB : &siteB)->Get();
  }
  if (!target || !source) return;
  Node* firstNode = primary.Get();
  Node* secondNode = secondary.Get();
  if (!firstNode && !secondNode) return;

  Mat43 transform;
  source->GetWorld(&transform);
  Owner* cur = input->owner.Get();
  Mat43 local;
  local = source->local;
  Mat43 inverse;
  Mat34_InvertRigid(&inverse, &local);
   Mat43 basis = Mul1(inverse, transform);
   Mat43 pose(cur->rot, cur->pos);
   Mat43 world = Mul2(local, pose);
   Mul3(transform, world, basis);

  Mat43 result;
  {
   Mat43 chain;
  chain = target->local;
  Node* node = target->GetNode();
  NodeHandle* h = &node->parent;
  Node* parent = h->Get();
  while (parent) {
    if (!parent->type->IsAncestorOf(g_01279334)) break;
    if (parent->type->IsAncestorOf(g_01279328)) break;
    const NodeHandle* __restrict hr = &node->parent; { const Mat43* __restrict nl = &node->local; chain *= *nl; }
    node = (Node*)ResolvePre(&g_HandleTable[hr->h & 0xffff], node->parent.h);
    h = &node->parent;
    parent = (Node*)ResolveMid(&g_HandleTable[h->h & 0xffff], h->h);
  }
   Mul4T(result, chain, transform);
  }
  
  if (firstNode) firstNode->SetMatrix(&result);
  if (secondNode) secondNode->SetMatrix(&result);
}
