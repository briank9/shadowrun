// STATUS: 94.4% Same length, frame and structure, 51 wrong rows. Left: operand order of three sums in the bone chain product, two in the last product, the first column of the first product.
// DOES: [Animation] Computes the transform that lines up a target attachment site with a source site on the owner's pose, and sets it on the primary and secondary nodes.
// NOTE: Found by search, not evidence of the original source: which element accessor (G, A, M, [][]) each operand uses, and FILLER in R4() (branches with identical arms, kept from the older version). They only steer registers and operand order. With one plain Resolve() for all handle look-ups everything but one instruction of the opening is right too (the second look-up of the first site takes its index from a register).
struct Vec3 {
  float x, y, z;
  Vec3() {}
  float operator[](int i) const { return (&x)[i]; }
  float& operator[](int i) { return (&x)[i]; }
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
  __declspec(noalias) Mat43& operator=(const Mat43& o);                    // 0x4ceb80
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
  __forceinline const Vec3& M(int i) const { return r[i]; }
  __forceinline Vec3& M(int i) { return r[i]; }
  __forceinline Mat43& operator*=(const Mat43& b);
};
__forceinline Mat43 Mul(const Mat43& a, const Mat43& b) {
  Mat43 r;
    { const float b0 = b.M(0)[0]; const float b1 = b.M(1)[0]; const float b2 = b.M(2)[0];
    r.M(0).x = a.r[0][0] * b0 + a.r[0][1] * b1 + a.r[0][2] * b2;
    r.M(1).x = a.r[1][0] * b0 + a.r[1][1] * b1 + a.r[1][2] * b2;
    r.M(2).x = a.r[2][0] * b0 + a.r[2][1] * b1 + a.r[2][2] * b2;
    r.M(3).x = a.t[0] * b0 + a.A(3, 1) * b1 + a.t[2] * b2 + b.M(3)[0];
    }
    { const float b0 = b.M(0)[1]; const float b1 = b.M(1)[1]; const float b2 = b.M(2)[1];
    r.M(0).y = a.r[0][0] * b0 + a.r[0][1] * b1 + a.r[0][2] * b2;
    r.M(1).y = a.r[1][0] * b0 + a.r[1][1] * b1 + a.r[1][2] * b2;
    r.M(2).y = a.r[2][0] * b0 + a.r[2][1] * b1 + a.r[2][2] * b2;
    r.M(3).y = a.t[0] * b0 + a.A(3, 1) * b1 + a.t[2] * b2 + b.M(3)[1];
    }
    { const float b0 = b.M(0)[2]; const float b1 = b.M(1)[2]; const float b2 = b.M(2)[2];
    r.M(0).z = a.r[0][0] * b0 + a.r[0][1] * b1 + a.r[0][2] * b2;
    r.M(1).z = a.r[1][0] * b0 + a.r[1][1] * b1 + a.r[1][2] * b2;
    r.M(2).z = a.r[2][0] * b0 + a.r[2][1] * b1 + a.r[2][2] * b2;
    r.M(3).z = a.t[0] * b0 + a.A(3, 1) * b1 + a.t[2] * b2 + b.M(3)[2];
    }
  return r;
}
__forceinline void MulTo(Mat43& r, const Mat43& a, const Mat43& b) {
    { const float b0 = b.M(0)[0]; const float b1 = b.M(1)[0]; const float b2 = b.M(2)[0];
    r.M(0).x = a.r[0][0] * b0 + a.r[0][1] * b1 + a.r[0][2] * b2;
    r.M(1).x = a.r[1][0] * b0 + a.r[1][1] * b1 + a.r[1][2] * b2;
    r.M(2).x = a.r[2][0] * b0 + a.r[2][1] * b1 + a.r[2][2] * b2;
    r.M(3).x = a.t[0] * b0 + a.A(3, 1) * b1 + a.t[2] * b2 + b.M(3)[0];
    }
    { const float b0 = b.M(0)[1]; const float b1 = b.M(1)[1]; const float b2 = b.M(2)[1];
    r.M(0).y = a.r[0][0] * b0 + a.r[0][1] * b1 + a.r[0][2] * b2;
    r.M(1).y = a.r[1][0] * b0 + a.r[1][1] * b1 + a.r[1][2] * b2;
    r.M(2).y = a.r[2][0] * b0 + a.r[2][1] * b1 + a.r[2][2] * b2;
    r.M(3).y = a.t[0] * b0 + a.A(3, 1) * b1 + a.t[2] * b2 + b.M(3)[1];
    }
    { const float b0 = b.M(0)[2]; const float b1 = b.M(1)[2]; const float b2 = b.M(2)[2];
    r.M(0).z = a.r[0][0] * b0 + a.r[0][1] * b1 + a.r[0][2] * b2;
    r.M(1).z = a.r[1][0] * b0 + a.r[1][1] * b1 + a.r[1][2] * b2;
    r.M(2).z = a.r[2][0] * b0 + a.r[2][1] * b1 + a.r[2][2] * b2;
    r.M(3).z = a.t[0] * b0 + a.A(3, 1) * b1 + a.t[2] * b2 + b.M(3)[2];
    }
}
__forceinline Mat43& Mat43::operator*=(const Mat43& b) {
    Mat43 s(*this);
    M(0)[0] = s.r[0].x * b.M(0).x + s.r[0].y * b.M(1).x + s.M(0)[2] * b.M(2)[0];
    M(1)[0] = s.M(1)[0] * b.M(0).x + s.r[1][1] * b.M(1).x + s.M(1)[2] * b.M(2)[0];
    M(2)[0] = s.M(2)[0] * b.M(0).x + s.M(2)[1] * b.M(1).x + s.M(2).z * b.M(2)[0];
    M(3)[0] = s.M(3)[0] * b.M(0).x + s.M(3)[1] * b.M(1).x + s.M(3)[2] * b.M(2)[0] + b.t.x;
    M(0)[1] = s.r[0].x * b.r[0].y + s.r[0].y * b.r[1].y + s.M(0)[2] * b.r[2].y;
    M(1)[1] = s.M(1)[0] * b.r[0].y + s.r[1][1] * b.r[1].y + s.M(1)[2] * b.r[2].y;
    M(2)[1] = s.M(2)[0] * b.r[0].y + s.M(2)[1] * b.r[1].y + s.M(2).z * b.r[2].y;
    M(3)[1] = s.M(3)[0] * b.r[0].y + s.M(3)[1] * b.r[1].y + s.M(3)[2] * b.r[2].y + b.t.y;
    M(0)[2] = s.r[0].x * b.r[0].z + s.r[0].y * b.r[1].z + s.M(0)[2] * b.r[2].z;
    M(1)[2] = s.M(1)[0] * b.r[0].z + s.r[1][1] * b.r[1].z + s.M(1)[2] * b.r[2].z;
    M(2)[2] = s.M(2)[0] * b.r[0].z + s.M(2)[1] * b.r[1].z + s.M(2).z * b.r[2].z;
    M(3)[2] = s.M(3)[0] * b.r[0].z + s.M(3)[1] * b.r[1].z + s.M(3)[2] * b.r[2].z + b.t.z;
    return *this;
}
__forceinline void Mul4T(Mat43& r, Mat43& a, const Mat43& b) {
  { Mat43 s(a);
    const Vec3& p = s.t;
    a.M(3)[0] = -p.x * s.r[0].x - p.y * s.r[0].y - p.z * s.r[0].z;
    a.M(3)[1] = -p.x * s.r[1].x - p.y * s.r[1].y - p.z * s.r[1].z;
    a.M(3)[2] = -p.x * s.r[2].x - p.y * s.r[2].y - p.z * s.r[2].z;
  }
    r.r[0].x = a.A(0, 0) * b.G(0, 0) + a.A(1, 0) * b.G(1, 0) + a.A(2, 0) * b.G(2, 0);
    r.r[1].x = a.A(0, 1) * b.G(0, 0) + a.A(1, 1) * b.G(1, 0) + a.A(2, 1) * b.G(2, 0);
    r.r[2].x = a.A(0, 2) * b.G(0, 0) + a.A(1, 2) * b.G(1, 0) + a.A(2, 2) * b.G(2, 0);
    r.t.x = a.A(3, 0) * b.G(0, 0) + a.A(3, 1) * b.G(1, 0) + a.A(3, 2) * b.G(2, 0) + b.G(3, 0);
    r.r[0].y = a.A(0, 0) * b.G(0, 1) + a.A(1, 0) * b.G(1, 1) + a.A(2, 0) * b.G(2, 1);
    r.r[1].y = a.A(0, 1) * b.G(0, 1) + a.A(1, 1) * b.G(1, 1) + a.A(2, 1) * b.G(2, 1);
    r.r[2].y = a.A(0, 2) * b.G(0, 1) + a.A(1, 2) * b.G(1, 1) + a.A(2, 2) * b.G(2, 1);
    r.t.y = a.A(3, 0) * b.G(0, 1) + a.A(3, 1) * b.G(1, 1) + a.A(3, 2) * b.G(2, 1) + b.G(3, 1);
    r.r[0].z = a.A(0, 0) * b.G(0, 2) + a.A(1, 0) * b.G(1, 2) + a.A(2, 0) * b.G(2, 2);
    r.r[1].z = a.A(0, 1) * b.G(0, 2) + a.A(1, 1) * b.G(1, 2) + a.A(2, 1) * b.G(2, 2);
    r.r[2].z = a.A(0, 2) * b.G(0, 2) + a.A(1, 2) * b.G(1, 2) + a.A(2, 2) * b.G(2, 2);
    r.t.z = a.A(3, 0) * b.G(0, 2) + a.A(3, 1) * b.G(1, 2) + a.A(3, 2) * b.G(2, 2) + b.G(3, 2);
}
__declspec(noalias) void Mat34_InvertRigid(Mat43* out, const Mat43* in);   // 0x4cdf60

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

__forceinline void* ResolveOut(HandleEntry* p, const unsigned& h, unsigned& hh) {
  volatile HandleEntry* q = p; void* o = q->obj; unsigned t = q->tag; volatile HandleEntry e;
  e.obj = o; hh = h; e.tag = t; unsigned __int64 a = e.tag; unsigned __int64 b = hh;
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
   Mat43 basis = Mul(inverse, transform);
   Mat43 pose(cur->rot, cur->pos);
   Mat43 world = Mul(local, pose);
   MulTo(transform, world, basis);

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
    chain *= node->local;
    node = (Node*)ResolvePre(&g_HandleTable[node->parent.h & 0xffff], node->parent.h);
    h = &node->parent;
    parent = (Node*)ResolveMid(&g_HandleTable[h->h & 0xffff], h->h);
  }
   Mul4T(result, chain, transform);
  }
  
  if (firstNode) firstNode->SetMatrix(&result);
  if (secondNode) secondNode->SetMatrix(&result);
}
