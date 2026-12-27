// STATUS: MATCH, no filler.
// DOES: [Animation] Computes the transform that lines up a target attachment site with a source site on the owner's pose, and sets it on the primary and secondary nodes.
// NOTE: The named references (out, sl, lr, tl, res, r0..r3), the choice of element accessor and the exact inline levels were found by search. They only set the order in which the compiler numbers names, which decides operand order; they are not evidence of the original text.
struct Vec3 {
  float x, y, z;
  Vec3() {}
  float operator[](int i) const { return (&x)[i]; }
  float& operator[](int i) { return (&x)[i]; }
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Quat { float x, y, z, w; };
extern const float g_two;                              // 0xf1b194

__declspec(align(16)) struct Mat43 {
  Vec3 r[3];
  Vec3 t;
  Mat43() {}
  Mat43(const Mat43& o) { r[0] = o.r[0]; r[1] = o.r[1]; r[2] = o.r[2]; t = o.t; }
  __forceinline const float& A(int i, int j) const { return (&r[i].x)[j]; }
  __forceinline const Vec3& M(int i) const { return r[i]; }
  __forceinline Vec3& M(int i) { return r[i]; }
  __declspec(noalias) Mat43& operator=(const Mat43& o);                    // 0x4ceb80
  __forceinline Mat43(const Quat& q, const Vec3& p) {
    M(3).x = p.x; M(3).y = p.y; M(3).z = p.z;
    const float two = g_two;
    const float xy = q.x * q.y;
    const float yz = q.z * q.y;
    const float xz = q.z * q.x;
    const float xw = q.w * q.x;
    const float yw = q.w * q.y;
    const float zw = q.w * q.z;
    const float ww = q.w * q.w;
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    M(0).x = xx + ww - yy - zz;
    M(1).x = (xy - zw) * two;
    M(2).x = (yw + xz) * two;
    M(0).y = (zw + xy) * two;
    M(1).y = ww - xx + yy - zz;
    M(2).y = (yz - xw) * two;
    M(0).z = (xz - yw) * two;
    M(1).z = (xw + yz) * two;
    M(2).z = ww - xx - yy + zz;
  }
  __forceinline Mat43& operator*=(const Mat43& b);
  __forceinline void MulM(Mat43& r, const Mat43& b) const;
  __forceinline Mat43 operator*(const Mat43& b) const;
};
__forceinline void Mat43::MulM(Mat43& r_, const Mat43& b) const {
    r_.M(0).x = r[0][0] * b.M(0).x + r[0][1] * b.M(1).x + r[0][2] * b.M(2).x;
    r_.M(1).x = r[1][0] * b.M(0).x + r[1][1] * b.M(1).x + r[1][2] * b.M(2).x;
    r_.M(2).x = r[2][0] * b.M(0).x + r[2][1] * b.M(1).x + r[2][2] * b.M(2).x;
    r_.M(3).x = t[0] * b.M(0).x + t[1] * b.M(1).x + t[2] * b.M(2).x + b.M(3).x;
    r_.M(0).y = r[0][0] * b.M(0).y + r[0][1] * b.M(1).y + r[0][2] * b.M(2).y;
    r_.M(1).y = r[1][0] * b.M(0).y + r[1][1] * b.M(1).y + r[1][2] * b.M(2).y;
    r_.M(2).y = r[2][0] * b.M(0).y + r[2][1] * b.M(1).y + r[2][2] * b.M(2).y;
    r_.M(3).y = t[0] * b.M(0).y + t[1] * b.M(1).y + t[2] * b.M(2).y + b.M(3).y;
    r_.M(0).z = r[0][0] * b.M(0).z + r[0][1] * b.M(1).z + r[0][2] * b.M(2).z;
    r_.M(1).z = r[1][0] * b.M(0).z + r[1][1] * b.M(1).z + r[1][2] * b.M(2).z;
    r_.M(2).z = r[2][0] * b.M(0).z + r[2][1] * b.M(1).z + r[2][2] * b.M(2).z;
    r_.M(3).z = t[0] * b.M(0).z + t[1] * b.M(1).z + t[2] * b.M(2).z + b.M(3).z;
}
__forceinline Mat43 Mat43::operator*(const Mat43& b) const {
  Mat43 o;
  (*this).MulM(o, b);
  return o;
}
__forceinline Mat43& Mat43::operator*=(const Mat43& b) {
  Mat43 s(*this);
    M(0).x = s.r[0][0] * b.r[0].x + s.r[0][1] * b.r[1].x + s.r[0][2] * b.r[2].x;
    M(1).x = s.r[1][0] * b.r[0].x + s.r[1][1] * b.r[1].x + s.r[1][2] * b.r[2].x;
    M(2).x = s.r[2][0] * b.r[0].x + s.r[2][1] * b.r[1].x + s.r[2][2] * b.r[2].x;
    M(3).x = s.t[0] * b.r[0].x + s.t[1] * b.r[1].x + s.t[2] * b.r[2].x + b.t.x;
    M(0).y = s.r[0][0] * b.r[0].y + s.r[0][1] * b.r[1].y + s.r[0][2] * b.r[2].y;
    M(1).y = s.r[1][0] * b.r[0].y + s.r[1][1] * b.r[1].y + s.r[1][2] * b.r[2].y;
    M(2).y = s.r[2][0] * b.r[0].y + s.r[2][1] * b.r[1].y + s.r[2][2] * b.r[2].y;
    M(3).y = s.t[0] * b.r[0].y + s.t[1] * b.r[1].y + s.t[2] * b.r[2].y + b.t.y;
    M(0).z = s.r[0][0] * b.r[0].z + s.r[0][1] * b.r[1].z + s.r[0][2] * b.r[2].z;
    M(1).z = s.r[1][0] * b.r[0].z + s.r[1][1] * b.r[1].z + s.r[1][2] * b.r[2].z;
    M(2).z = s.r[2][0] * b.r[0].z + s.r[2][1] * b.r[1].z + s.r[2][2] * b.r[2].z;
    M(3).z = s.t[0] * b.r[0].z + s.t[1] * b.r[1].z + s.t[2] * b.r[2].z + b.t.z;
  return *this;
}
__forceinline void MulInv(Mat43& r, Mat43& a, const Mat43& b) {
  Vec3& r0 = r.r[0];
  Vec3& r1 = r.r[1];
  Vec3& r2 = r.r[2];
  Vec3& r3 = r.t;
  {
  Mat43 s(a);
  const Vec3& p = s.t;
  a.M(3).x = -(p.x) * s.r[0].x - p.y * s.r[0].y - p.z * s.r[0].z;
  a.M(3).y = -(p.x) * s.r[1].x - p.y * s.r[1].y - p.z * s.r[1].z;
  a.M(3).z = -(p.x) * s.r[2].x - p.y * s.r[2].y - p.z * s.r[2].z;
  }
    r0.x = a.r[0][0] * b.A(0, 0) + a.r[1][0] * b.A(1, 0) + a.r[2][0] * b.A(2, 0);
    r1.x = a.r[0][1] * b.A(0, 0) + a.r[1][1] * b.A(1, 0) + a.r[2][1] * b.A(2, 0);
    r2.x = a.r[0][2] * b.A(0, 0) + a.r[1][2] * b.A(1, 0) + a.r[2][2] * b.A(2, 0);
    r3.x = a.t[0] * b.A(0, 0) + a.t[1] * b.A(1, 0) + a.t[2] * b.A(2, 0) + b.A(3, 0);
    r0.y = a.r[0][0] * b.A(0, 1) + a.r[1][0] * b.A(1, 1) + a.r[2][0] * b.A(2, 1);
    r1.y = a.r[0][1] * b.A(0, 1) + a.r[1][1] * b.A(1, 1) + a.r[2][1] * b.A(2, 1);
    r2.y = a.r[0][2] * b.A(0, 1) + a.r[1][2] * b.A(1, 1) + a.r[2][2] * b.A(2, 1);
    r3.y = a.t[0] * b.A(0, 1) + a.t[1] * b.A(1, 1) + a.t[2] * b.A(2, 1) + b.A(3, 1);
    r0.z = a.r[0][0] * b.A(0, 2) + a.r[1][0] * b.A(1, 2) + a.r[2][0] * b.A(2, 2);
    r1.z = a.r[0][1] * b.A(0, 2) + a.r[1][1] * b.A(1, 2) + a.r[2][1] * b.A(2, 2);
    r2.z = a.r[0][2] * b.A(0, 2) + a.r[1][2] * b.A(1, 2) + a.r[2][2] * b.A(2, 2);
    r3.z = a.t[0] * b.A(0, 2) + a.t[1] * b.A(1, 2) + a.t[2] * b.A(2, 2) + b.A(3, 2);
}
__declspec(noalias) void Mat34_InvertRigid(Mat43* out, const Mat43* in);   // 0x4cdf60

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* Resolve(volatile HandleEntry* p, const unsigned& h) {
  void* o = p->obj; unsigned t = p->tag;
  volatile HandleEntry e; e.obj = o; e.tag = t; unsigned hh = h;
  unsigned __int64 a = *(unsigned __int64*)&e >> 32;
  return (a == hh) ? ((HandleEntry&)e).obj : 0;
}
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
struct SiteHandle { unsigned h; Site* Get(); Site* GetSlot(); __forceinline Site* Lookup() const; };   // 0x6a4fd0, 0x7ab8f0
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

__forceinline Site* SiteHandle::Lookup() const { return (Site*)Resolve(&g_HandleTable[h & 0xffff], h); }
__forceinline void MulBy(Mat43& a, const Mat43& b) { a *= b; }
// FUNCTION: 0088aaf0
void TransformController::Mat_ComputeBlendedTransform(Input* input)
{
  Owner* owner = (Owner*)Resolve(&g_HandleTable[input->owner.h & 0xffff], input->owner.h);
  Site* second = (Site*)Resolve(&g_HandleTable[input->second.h & 0xffff], input->second.h);
  Site* source;
  Site* target;
  if (((Site*)Resolve(&g_HandleTable[input->first.h & 0xffff], input->first.h))->weight == 0.0f && second->weight == 1.0f) {
    source = input->second.GetSlot();
    target = (owner->alternate ? &altA : &siteA)->Get();
  } else {
    source = input->first.Lookup();
    target = (owner->alternate ? &altB : &siteB)->Get();
  }
  if (!target || !source) return;
  Node* firstNode = primary.Get();
  Node* secondNode = secondary.Get();
  if (!firstNode && !secondNode) return;

  Mat43 transform;
  Mat43& out = transform;
  source->GetWorld(&out);
  Owner* cur = input->owner.Get();
  Mat43 local;
  const Mat43& sl = source->local;
  local = sl;
  const Mat43& lr = local;
  Mat43 inverse;
  Mat34_InvertRigid(&inverse, &lr);
   Mat43 basis = inverse * transform;
   Mat43 pose = Mat43(cur->rot, cur->pos);
   Mat43 world = local * pose;
   world.MulM(transform, basis);

  Mat43 result;
  {
   const Mat43& tl = target->local;
  Mat43 chain;
  chain = tl;
  Node* node = target->GetNode();
  NodeHandle* h = &node->parent;
  Node* parent = h->Get();
  while (parent) {
    if (!parent->type->IsAncestorOf(g_01279334)) break;
    if (parent->type->IsAncestorOf(g_01279328)) break;
    MulBy(chain, node->local);
    node = (Node*)Resolve(&g_HandleTable[h->h & 0xffff], h->h);
    h = &node->parent;
    parent = (Node*)Resolve(&g_HandleTable[h->h & 0xffff], h->h);
  }
   MulInv(result, chain, transform);
  }

  const Mat43& res = result;
  if (firstNode) firstNode->SetMatrix(&res);
  if (secondNode) secondNode->SetMatrix(&res);
}
