// STATUS: MATCH
// DOES: [Physics] Moves the bodies of a ragdoll to the present pose of the animation at a given place.
// NAME: Havok::RagDoll::SetPose
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>

typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  float read(int i) const { return v[i]; }
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void operator=(const hkVector4& a) {
    v[0] = a(0); v[1] = a(1); v[2] = a(2); v[3] = a(3);
  }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
    v[0] = a.v[0] + b(0); v[1] = a.v[1] + b(1);
    v[2] = a.v[2] + b(2); v[3] = a.v[3] + b(3);
  }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
    v[0] = a(0) * b(0); v[1] = a(1) * b(1);
    v[2] = a(2) * b(2); v[3] = a(3) * b(3);
  }
  __forceinline void addMul4(hkReal r, const hkVector4& a) { v[0] += r * a(0); v[1] += r * a(1); v[2] += r * a(2); v[3] += r * a(3); }
  struct Scalar { float v; Scalar(float x) : v(x) {} operator float() const { return v; } };
  __forceinline Scalar dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2.v[2] - v1(2) * v2.v[1];
    const hkReal ny = v1(2) * v2.v[0] - v1(0) * v2.v[2];
    const hkReal nz = v1(0) * v2.v[1] - v1(1) * v2.v[0];
    v[0] = nx; v[1] = ny; v[2] = nz; v[3] = 0.0f;
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};
struct hkQuaternion {
  hkVector4 m_vec;
  float value() const { return m_vec(3); }
  const hkVector4& getImag() const { return m_vec; }
  __forceinline void setMul(const hkQuaternion& a, const hkQuaternion& b) {
    hkVector4 q;
    q.setCross(a.m_vec, b.m_vec);
    q.addMul4(a.m_vec(3), b.m_vec);
    q.addMul4(b.m_vec(3), a.m_vec);
    q(3) = J_(a.value() * b.m_vec(3) - (float)(a.m_vec(0) * b.m_vec(0) + a.m_vec(1) * b.m_vec(1) + a.m_vec(2) * b.m_vec(2)));
    m_vec = q;
  }
  __forceinline void normalize() {
    float n = m_vec.v[0] * m_vec.v[0] + m_vec.v[1] * m_vec.v[1] + m_vec.v[2] * m_vec.v[2] + m_vec.v[3] * m_vec.v[3];
    float inv = 0.0f;
    if (n != 0.0f) inv = 1.0f / sqrtf(n);
    for (int i = 0; i < 4; ++i) m_vec(i) *= inv;
  }
};
struct hkQsTransform {
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
  __forceinline void setMul(const hkQsTransform& a, const hkQsTransform& b) {
    hkVector4 rotated;
    rotated.setRotatedDir(a.m_rotation, b.m_translation);
    m_translation.setAdd4(a.m_translation, rotated);
    m_rotation.setMul(a.m_rotation, b.m_rotation);
    m_scale.setMul4(a.m_scale, b.m_scale);
  }
};
extern const hkVector4 hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf = hkQuadRealMinusHalf;
  const hkReal qreal = quat.m_vec(3);
  hkVector4 q2minus1;
  for (int i = 0; i < 4; i++) q2minus1(i) = qreal * qreal + minusHalf(i);
  hkVector4 ret;
  ret(0) = direction.read(0) * q2minus1.v[0];
  ret(1) = direction.read(1) * q2minus1.v[1];
  ret(2) = direction.read(2) * q2minus1.v[2];
  ret(3) = direction.read(3) * q2minus1.v[3];
  const hkReal imagDotDir = quat.getImag().dot3(direction);
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4(qreal, imagCrossDir);
  setAdd4(ret, ret);
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);           // +0x14
  virtual void onStackUnderflow(void*);
  char pad_4[0x1c];
  char* m_current;                                     // +0x20
  int pad_24;
  char* m_base;
  char* m_end;                                         // +0x2c
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void* allocateStack(int nbytes) {
    int size = (nbytes + 16) & ~15;
    char* current = m_current;
    char* next = current + size;
    if (next <= m_end) { { char*& q = m_current; q = next; } return current; }
    return onStackOverflow(size);
  }
  void deallocateStack(void* p) {
    m_current = (char*)p;
    if (p == m_base) onStackUnderflow(p);
  }
};

template <class T> struct __declspec(align(8)) hkStackArray {
  T* data;
  __forceinline hkStackArray(int n) {
    data = (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
  }
  __forceinline ~hkStackArray() {
    hkThreadMemory::getInstance().deallocateStack(data);
  }
};

struct __declspec(align(16)) Matrix {
  float m[4][3];
  __declspec(noalias) Matrix(const Matrix&); // 004ceb80
  Matrix() {}
  const float& operator()(int i, int j) const { return m[i][j]; }
  float at(int i, int j) const { return m[i][j]; }
  __declspec(noalias) void invert(); // 004cebd0
  __forceinline void multiply(const Matrix& a, const Matrix& b) {
    m[0][0] = a(0,1) * b.at(1,0) + a(0,0) * b.at(0,0) + a(0,2) * b.at(2,0);
    m[1][0] = a(1,1) * b.at(1,0) + a(1,0) * b.at(0,0) + a(1,2) * b.at(2,0);
    m[2][0] = a(2,1) * b.at(1,0) + a(2,0) * b.at(0,0) + a(2,2) * b.at(2,0);
    m[3][0] = a(3,1) * b.at(1,0) + a(3,0) * b.at(0,0) + a(3,2) * b.at(2,0) + b.at(3,0);
    m[0][1] = a(0,1) * b.at(1,1) + a(0,0) * b.at(0,1) + a(0,2) * b.at(2,1);
    m[1][1] = a(1,1) * b.at(1,1) + a(1,0) * b.at(0,1) + a(1,2) * b.at(2,1);
    m[2][1] = a(2,1) * b.at(1,1) + a(2,0) * b.at(0,1) + a(2,2) * b.at(2,1);
    m[3][1] = a(3,1) * b.at(1,1) + a(3,0) * b.at(0,1) + a(3,2) * b.at(2,1) + b.at(3,1);
    m[0][2] = a(0,1) * b.at(1,2) + a(0,0) * b.at(0,2) + a(0,2) * b.at(2,2);
    m[1][2] = a(1,1) * b.at(1,2) + a(1,0) * b.at(0,2) + a(1,2) * b.at(2,2);
    m[2][2] = a(2,1) * b.at(1,2) + a(2,0) * b.at(0,2) + a(2,2) * b.at(2,2);
    m[3][2] = a(3,1) * b.at(1,2) + a(3,0) * b.at(0,2) + a(3,2) * b.at(2,2) + b.at(3,2);

  }
};
struct Vec3 { float x,y,z; };
void ConvertVector(hkVector4*, const Vec3*); // 00609fd0
void ConvertTransform(hkQsTransform*, const Matrix*); // 0060a9f0

struct Pose {
  char pad[0x90];
  Matrix root;
  char padC0[0x250 - 0xc0];
  Matrix* bones;
};
struct PoseRef { Pose* resolve(); }; // 004ce200
struct Owner { char pad[0x60]; PoseRef pose; };
struct Entry { Owner* obj; unsigned tag; };
extern Entry g_HandleTable[];
struct Handle {
  volatile unsigned handle;
  __forceinline Owner* resolve() const {
    volatile Entry* q = &g_HandleTable[handle & 0xffff];
    Owner* o = q->obj;
    unsigned tag = q->tag;
    unsigned h = handle;
    volatile Entry e;
    e.obj = o;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = h;
    if (a == b) return e.obj;
    return 0;
  }
};
struct Descriptor { char pad[0x14]; Handle owner; };
struct Skeleton {
  char pad[0x10];
  int count;
  hkQsTransform* reference;
};
struct hkTransform { hkVector4 basis[3], position; };
struct Motion {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
  virtual void vc(); virtual void vd(); virtual void ve();
  virtual void setLinearVelocity(const hkVector4&);
  virtual void setAngularVelocity(const hkVector4&);
  void getTransform(float time, hkTransform& out); // 00aa3940
};
struct Body {
  char pad[0xa0];
  Motion motion;
  void setPositionAndRotation(const hkVector4&, const hkQuaternion&); // 00ab3590
  void activate(); // 00ac27d0
};
struct TransformTarget {
  void setTransform(const hkTransform&); // 00aaeae0
};
struct Model {
  char pad[8];
  Body** bodies;
  char padC[0x20-12];
  Skeleton* skeleton;
};
struct Clock { char pad[0x10]; float time; };
struct World { char pad[8]; Clock* clock; };
struct Lock { void enter(); void leave(); };
struct Physics {
  char pad[0x130];
  Lock lock;
  char pad131[0x154-0x131];
  World* world;
};
extern Physics* g_physics;
struct Guard {
  Guard() { Lock* l = &g_physics->lock; l->enter(); }
  ~Guard() { (g_physics ? g_physics : g_physics)->lock.leave(); }
};
void MapPose(void* mapper, const hkQsTransform*, const hkQsTransform*, hkQsTransform*, int); // 00a3d7a0
struct Ragdoll {
  char pad[0x1c];
  Model* model;
  int pad20;
  void* mapper;
  Skeleton *normal, *high;
  char pad30[0x70 - 0x30];
  float elapsed;
  char pad74[0x90 - 0x74];
  TransformTarget *rootTarget, *torsoTarget;
  char pad98[0xa8 - 0x98];
  int root;
  char padAC[8];
  int torso;
  char padB8[0xd8 - 0xb8];
  Descriptor* desc;
  int* highIds;
  int highCount;
  void update(const Matrix*, const Vec3*, const Vec3*, int, bool);
};

// FUNCTION: 006226b0
void Ragdoll::update(const Matrix* source, const Vec3* velocity, const Vec3* spin, int unused, bool updateBodies) {
  Owner* obj = desc->owner.resolve();
  if (!obj) return;
  Pose* pose = obj->pose.resolve();
  if (!model || !pose) return;
  elapsed = 0.0f;
  hkVector4 linear, angular;
  ConvertVector(&linear, velocity);
  ConvertVector(&angular, spin);
  const Matrix* r = &pose->root;
  Matrix inverse(*r);
  inverse.invert();
  hkQsTransform rootTransform;
  ConvertTransform(&rootTransform, source);
  hkStackArray<hkQsTransform> highPose(high->count);
  hkStackArray<hkQsTransform> normalPose(normal->count);
  int n = highCount;
  for (int i = 0; i < n; ++i) {
    Matrix m;
    m.multiply(pose->bones[highIds[i]], inverse);
    hkQsTransform t;
    ConvertTransform(&t, &m);
    highPose.data[i] = t;
  }
  MapPose(mapper, highPose.data, normal->reference, normalPose.data, 2);
  int count = model->skeleton->count;
  Guard guard;
  if (updateBodies) {
    for (int i = 0; i < count; ++i) {
      Body* body = model->bodies[i];
      hkQsTransform t;
      t.setMul(rootTransform, normalPose.data[i]);
      t.m_rotation.normalize();
      body->setPositionAndRotation(t.m_translation, t.m_rotation);
      body->activate();
      body->motion.setLinearVelocity(linear);
      body->activate();
      body->motion.setAngularVelocity(angular);
    }
  }
  Body* b0 = model->bodies[root];
  Body* b1 = model->bodies[torso];
  float time = g_physics->world->clock->time;
  hkTransform a, b;
  b0->motion.getTransform(time, a);
  a.position(1) -= 0.2f;
  rootTarget->setTransform(a);
  b1->motion.getTransform(time, b);
  b.position(1) -= 0.2f;
  torsoTarget->setTransform(b);
}
