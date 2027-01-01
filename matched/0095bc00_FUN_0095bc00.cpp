// STATUS: 96.8% improved from 96.1%: pelvis copy (B0) squares the real part inside each q2minus1 sum, in the order (3),(2),(1),(0), and writes ret as q2minus1 * direction by component; setRotatedDir adds qreal * qreal to a copy of hkQuadRealMinusHalf; named b.m_rotation. Earlier: Min as b < a ? b : a; solver A pelvis goal writes -Min and the four n*up products in the caller; Mat34::setMul m[0][0] last two products as a.row * b.col; addMul4 scalar as const hkReal&; named as in setMul; volatile Resolve kept; frame 7D4h, exact length, no filler.
// Differs: PUT_BONE setMul copy 2 (setRotatedDir ret spill/register roles, orig copy 2 hoists cvtss2sd of q2minus1.z/.x), copy 5 (setAdd4 schedule and scale-product registers), copy 6 (x of ret product and w of the translation add swapped); copies 1, 3, 4 exact; calc block (q2minus1 schedule); loop 2 and [edx+eax]; solver A still loads m_up after the negate; inB flag store; else-branch fld/dest order; root SetIdentity g_one load. 233 wrong rows, 239 before.
// DOES: [Animation] Runs both foot-placement IK solvers, lowers the pelvis to the lower foot and writes hip/knee/ankle bones back to the skeleton.
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
typedef float hkReal;


extern const float g_zero;   // 0xf1b18c
extern const float g_one;    // 0xf1b190
extern const float g_eps;    // 0xf1b174

struct Vec3 { float x, y, z; };
struct Mat34 {
  float m[4][3];
  __forceinline const float& at(int i, int j) const { return m[i][j]; }
  __forceinline Mat34() {}
  __forceinline void SetIdentity() {
    const float one = g_one; const float zero = g_zero;
    m[0][0] = one; m[0][1] = zero; m[0][2] = zero;
    m[1][0] = zero; m[1][1] = one; m[1][2] = zero;
    m[2][0] = zero; m[2][1] = zero; m[2][2] = one;
    m[3][0] = zero; m[3][1] = zero; m[3][2] = zero;
  }
  __forceinline void setMul(const Mat34& a, const Mat34& b) {
    m[0][0] = a.at(0, 0) * b.at(0, 0) + a.at(0, 1) * b.at(1, 0) + a.at(0, 2) * b.at(2, 0);
    m[1][0] = a.at(1, 0) * b.at(0, 0) + b.at(1, 0) * a.at(1, 1) + b.at(2, 0) * a.at(1, 2);
    m[2][0] = a.at(2, 0) * b.at(0, 0) + b.at(1, 0) * a.at(2, 1) + b.at(2, 0) * a.at(2, 2);
    m[3][0] = a.at(3, 0) * b.at(0, 0) + b.at(1, 0) * a.at(3, 1) + b.at(2, 0) * a.at(3, 2) + b.m[3][0];
    m[0][1] = a.at(0, 0) * b.at(0, 1) + b.at(1, 1) * a.at(0, 1) + b.at(2, 1) * a.at(0, 2);
    m[1][1] = a.at(1, 0) * b.at(0, 1) + b.at(1, 1) * a.at(1, 1) + b.at(2, 1) * a.at(1, 2);
    m[2][1] = a.at(2, 0) * b.at(0, 1) + b.at(1, 1) * a.at(2, 1) + b.at(2, 1) * a.at(2, 2);
    m[3][1] = a.at(3, 0) * b.at(0, 1) + b.at(1, 1) * a.at(3, 1) + b.at(2, 1) * a.at(3, 2) + b.m[3][1];
    m[0][2] = a.at(0, 0) * b.at(0, 2) + b.at(1, 2) * a.at(0, 1) + b.at(2, 2) * a.at(0, 2);
    m[1][2] = a.at(1, 0) * b.at(0, 2) + b.at(1, 2) * a.at(1, 1) + b.at(2, 2) * a.at(1, 2);
    m[2][2] = a.at(2, 0) * b.at(0, 2) + b.at(1, 2) * a.at(2, 1) + b.at(2, 2) * a.at(2, 2);
    m[3][2] = a.at(3, 0) * b.at(0, 2) + b.at(1, 2) * a.at(3, 1) + b.at(2, 2) * a.at(3, 2) + b.m[3][2];
  }
  Mat34& operator=(const Mat34& o);      // 0x4ceb80
  Mat34& InvertOrtho();                  // 0x4cebd0
};
struct __declspec(align(16)) AMat34 : Mat34 {
  __forceinline AMat34& operator=(const Mat34& o) { Mat34::operator=(o); return *this; }
};

struct hkSimdReal { hkReal m; __forceinline operator hkReal() const { return m; } };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setAdd4(const hkVector4& v0, const hkVector4& v1) { x = v0.x + v1.x; y = v0.y + v1.y; z = v0.z + v1.z; w = v0.w + v1.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void addMul4(const hkReal& r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline void addMul4(const hkVector4& a, const hkVector4& b) { x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) { x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w; }
  __forceinline void setBroadcast(const hkVector4& v, int i) { const hkReal& r = v(i); x = r; y = r; z = r; w = r; }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { hkSimdReal r; r.m = (x * a.x) + (y * a.y) + (z * a.z); return r; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
    const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
    const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    set(nx, ny, nz, 0.0f);
  }
  __forceinline hkSimdReal getSimdAt(int i) const { hkSimdReal r; r.m = (*this)(i); return r; }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};
struct hkQuaternion {
  hkVector4 m_vec;
  __forceinline const hkVector4& getImag() const { return m_vec; }
  __forceinline const hkReal& getReal() const { return m_vec(3); }
  __forceinline void setMul(const hkQuaternion& q0, const hkQuaternion& q1) {
    hkVector4 vec; vec.setCross(q0.m_vec, q1.m_vec);
    vec.addMul4(q0.m_vec.getSimdAt(3), q1.getImag()); vec.addMul4(q1.m_vec.getSimdAt(3), q0.getImag());
    hkReal real = q0.getReal() * q1.getReal() - hkReal(q0.m_vec.dot3(q1.m_vec));
    m_vec = vec; m_vec(3) = real;
  }
};
struct hkQsTransform {
  hkVector4 m_translation; hkQuaternion m_rotation; hkVector4 m_scale;
  hkQsTransform& Copy(const hkQsTransform& o);    // 0x61c950
  void setInverse(const hkQsTransform& t);        // 0xb3e9b0
  __forceinline hkQsTransform& operator=(const hkQsTransform& o) {
    m_translation = o.m_translation; m_rotation.m_vec = o.m_rotation.m_vec; m_scale = o.m_scale; return *this;
  }
  __forceinline void setMul(const hkQsTransform& a, const hkQsTransform& b) {
    const hkQuaternion& ar = a.m_rotation;
    hkVector4 rotated; rotated.setRotatedDir(ar, b.m_translation);
    m_translation.setAdd4(a.m_translation, rotated);
    const hkQuaternion& br = b.m_rotation; m_rotation.setMul(ar, br);
    const hkVector4& as = a.m_scale;
    m_scale.setMul4(as, b.m_scale);
  }
  __forceinline void setMulInverseMul(const hkQsTransform& a, const hkQsTransform& b) {
    hkQsTransform inv;
    inv.setInverse(a);
    setMul(inv, b);
  }
};
extern const hkVector4 hkQuadRealMinusHalf;       // 0xfeafd0

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  
  hkVector4 qreal; qreal.setBroadcast(quat.m_vec, 3);
  hkVector4 q2minus1 = hkQuadRealMinusHalf; q2minus1.addMul4(qreal, qreal);
  hkVector4 ret; ret.setMul4(direction, q2minus1);
  const hkVector4& imag = quat.getImag();
  hkReal imagDotDir = imag.dot3(direction);
  ret.addMul4(imagDotDir, imag);
  hkVector4 imagCrossDir; imagCrossDir.setCross(imag, direction);
  ret.addMul4(imagCrossDir, qreal);
  setAdd4(ret, ret);
}

struct hkaSkeleton {
  const char* m_name;
  short* m_parentIndices;
  int m_numParentIndices;
  void* m_bones;
  int m_numBones;
};
template <class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  __forceinline T& operator[](int i) const { return m_data[i]; }
};

struct hkaPose {
  const hkaSkeleton* m_skeleton;
  hkArray<hkQsTransform> m_localPose;
  hkArray<hkQsTransform> m_modelPose;
  hkArray<unsigned char> m_boneFlags;
  bool m_modelInSync;
  bool m_localInSync;
  const hkQsTransform& calculateBoneModelSpace(int boneIdx) const;   // 0xa43420
  hkArray<hkQsTransform>& getPoseLocalSpace();                       // 0xa44390
  __forceinline const hkQsTransform& getBoneModelSpace(int boneIdx) const {
    if (!(m_boneFlags[boneIdx] & 2)) return m_modelPose[boneIdx];
    return calculateBoneModelSpace(boneIdx);
  }
  __forceinline void calculateBoneLocalSpace(int b) {
    const hkQsTransform* model = m_modelPose.m_data;
    const short parentId = m_skeleton->m_parentIndices[b];
    if (parentId != -1) {
      const hkQsTransform& p = getBoneModelSpace(parentId);
      const hkQsTransform& modelFromBone = model[b];
      m_localPose[b].setMulInverseMul(p, modelFromBone);
    } else {
      m_localPose[b] = model[b];
    }
    m_boneFlags[b] &= ~1;
  }
  __forceinline void makeChildrenLocalSpace(int boneIdx) {
    const int numBones = m_skeleton->m_numBones;
    m_boneFlags[boneIdx] |= 4;
    int b;
    for (b = boneIdx + 1; b < numBones; ++b) {
      if (m_boneFlags[m_skeleton->m_parentIndices[b]] & 4) {
        if (m_boneFlags[b] & 1) calculateBoneLocalSpace(b);
        m_boneFlags[b] |= 4;
        m_modelInSync = false;
      }
    }
    hkArray<unsigned char>& flags = m_boneFlags;
    for (b = boneIdx + 1; b < numBones; ++b) {
      if (m_boneFlags[b] & 4) {
        flags[b] |= 2;
        flags[b] &= ~4;
      }
    }
  }
  __forceinline void setBoneLocalSpace(int boneIdx, const hkQsTransform& xform) {
    makeChildrenLocalSpace(boneIdx);
    m_localPose[boneIdx] = xform;
    m_boneFlags[boneIdx] = 2;
    m_modelInSync = false;
  }
};

namespace B0 {
struct hkQuaternion;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
    v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3);
  }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
    v[0] = a(0) * b(0); v[1] = a(1) * b(1); v[2] = a(2) * b(2); v[3] = a(3) * b(3);
  }
  __forceinline void addMul4(const hkReal& r, const hkVector4& a) {
    for (int i = 0; i < 4; i++) v[i] += r * a.v[i];
  }
  __forceinline hkReal dot3(const hkVector4& a) const { return (*this)(0) * a(0) + (*this)(1) * a(1) + (*this)(2) * a(2); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const double nx = v1(1) * v2(2) - v1(2) * v2(1);
    const double ny = v1(2) * v2(0) - v1(0) * v2(2);
    const double nz = v1(0) * v2(1) - v1(1) * v2(0);
    v[0] = (hkReal)nx; v[1] = (hkReal)ny; v[2] = (hkReal)nz; v[3] = 0.0f;
  }
  __forceinline void operator=(const hkVector4& other) {
    v[0] = other(0); v[1] = other(1); v[2] = other(2); v[3] = other(3);
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};

struct hkQuaternion {
  hkVector4 m_vec;
  __forceinline float getReal() const { return m_vec(3); }
  __forceinline void setMul(const hkQuaternion& a, const hkQuaternion& b) {
    hkVector4 result;
    result.setCross(a.m_vec, b.m_vec);
    const hkVector4& v = b.m_vec;
    result.addMul4(a.getReal(), v);
    const float& scalar = b.getReal();
    result.addMul4(b.getReal(), a.m_vec);
    const float real = a.m_vec(3) * scalar - a.m_vec.dot3(v);
    m_vec = result;
    m_vec(3) = real;
  }
  const hkVector4& getImag() const { return m_vec; }
};

struct hkQsTransform {
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
  void setInverse(const hkQsTransform& a); // 0xb3e9b0
  __forceinline void setMulInverseMul(const hkQsTransform& a, const hkQsTransform& b) {
    hkQsTransform inverse;
    inverse.setInverse(a);
    setMul(inverse, b);
  }
  __forceinline void setMul(const hkQsTransform& a, const hkQsTransform& b) {
    hkVector4 rotated;
    rotated.setRotatedDir(a.m_rotation, b.m_translation);
    m_translation(0) = a.m_translation.v[0] + rotated(0);
    m_translation(1) = a.m_translation.v[1] + rotated(1);
    m_translation(2) = a.m_translation.v[2] + rotated(2);
    m_translation(3) = a.m_translation.v[3] + rotated(3);
    m_rotation.setMul(a.m_rotation, b.m_rotation);
    m_scale.setMul4(a.m_scale, b.m_scale);
  }
};

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 q2minus1 = (const hkVector4&)::hkQuadRealMinusHalf;
  const hkReal qreal = quat.getReal();
  
  q2minus1(3) += qreal * qreal; q2minus1(2) += qreal * qreal; q2minus1(1) += qreal * qreal; q2minus1(0) += qreal * qreal;
  hkVector4 ret;
  ret(0) = q2minus1(0) * direction(0); ret(1) = q2minus1(1) * direction(1); ret(2) = q2minus1(2) * direction(2); ret(3) = q2minus1(3) * direction(3);
  const hkReal imagDotDir = direction.dot3(quat.getImag());
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4(quat.getReal(), imagCrossDir);
  setAdd4(ret, ret);
}

struct hkaPose {
  const hkaSkeleton* m_skeleton;
  hkArray<hkQsTransform> m_localPose;
  hkArray<hkQsTransform> m_modelPose;
  hkArray<unsigned char> m_boneFlags;
  bool m_modelInSync;
  bool m_localInSync;
  const hkQsTransform& calculateBoneModelSpace(int boneIdx) const;   // 0xa43420
  hkArray<hkQsTransform>& getPoseLocalSpace();                       // 0xa44390
  __forceinline const hkQsTransform& getBoneModelSpace(int boneIdx) const {
    if (!(m_boneFlags[boneIdx] & 2)) return m_modelPose[boneIdx];
    return calculateBoneModelSpace(boneIdx);
  }
  __forceinline void calculateBoneLocalSpace(int b) {
    const hkQsTransform* model = m_modelPose.m_data;
    const short parentId = m_skeleton->m_parentIndices[b];
    if (parentId != -1) {
      const hkQsTransform& p = getBoneModelSpace(parentId);
      const hkQsTransform& modelFromBone = model[b];
      m_localPose[b].setMulInverseMul(p, modelFromBone);
    } else {
      m_localPose[b] = model[b];
    }
    m_boneFlags[b] &= ~1;
  }
  __forceinline void makeChildrenLocalSpace(int boneIdx) {
    const int numBones = m_skeleton->m_numBones;
    m_boneFlags[boneIdx] |= 4;
    int b;
    for (b = boneIdx + 1; b < numBones; ++b) {
      if (m_boneFlags[m_skeleton->m_parentIndices[b]] & 4) {
        if (m_boneFlags[b] & 1) calculateBoneLocalSpace(b);
        m_boneFlags[b] |= 4;
        m_modelInSync = false;
      }
    }
    hkArray<unsigned char>& flags = m_boneFlags;
    for (b = boneIdx + 1; b < numBones; ++b) {
      if (m_boneFlags[b] & 4) {
        flags[b] |= 2;
        flags[b] &= ~4;
      }
    }
  }
  __forceinline void setBoneLocalSpace(int boneIdx, const hkQsTransform& xform) {
    makeChildrenLocalSpace(boneIdx);
    m_localPose[boneIdx] = xform;
    m_boneFlags[boneIdx] = 2;
    m_modelInSync = false;
  }
};

}

void CopyVector(hkVector4* dst, const Vec3* src);              // 0x609fd0
void XformFromMatrix(B0::hkQsTransform* out, const struct Mat34* m);   // 0x60a9f0 (the same function, for the pelvis copy)
void CopyVec3(Vec3* dst, const hkVector4* src);                // 0x609fb0
void XformFromMatrix(hkQsTransform* out, const Mat34* m);      // 0x60a9f0
void MatrixFromXform(Mat34* out, const hkQsTransform* in);     // 0x60a6b0

struct FootInput {                   // hkaFootPlacementIkSolver::Input
  hkQsTransform m_originalAnkle;     // 0x0
  hkQsTransform m_worldFromModel;    // 0x30
  bool m_footPlacementOn;            // 0x60
  void* m_raycast;                   // 0x64
  float m_onOffGain;                 // 0x68
  float m_ascendingGain;             // 0x6c
  float m_descendingGain;            // 0x70
  float m_standAscendingGain;        // 0x74
  float m_pelvisGain;                // 0x78
  FootInput();                       // 0xbd3ad0
};
struct FootOutput { hkReal m_verticalError; bool m_hitSomething; };
struct FootSolver {                  // hkaFootPlacementIkSolver
  char pad0[0x14];
  short m_hip, m_knee, m_ankle;      // 0x14
  char pad1a[0x30 - 0x1a];
  hkVector4 f30;
  char pad40[0x10];
  hkVector4 m_up;                    // 0x50
  float f60, f64, f68, f6c, f70, f74, f78;
  char pad7c[0xb4 - 0x7c];
  bool m_on;                         // 0xb4
  char padb5[0xf0 - 0xb5];
  hkVector4 m_normal;                // 0xf0
  char pad100[4];
  float f104;
  char pad108[8];
  hkVector4 m_goal;                  // 0x110
  void doFootPlacement(const FootInput& in, FootOutput* out, hkaPose* pose);   // 0xbd4340
  void project(const FootInput& in, FootOutput* out, hkaPose* pose);           // 0xbd4f80
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> __forceinline T* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  void* o = q->obj; unsigned g = q->tag;
  volatile HandleEntry e;
  e.obj = o; e.tag = g;
  if ((*(unsigned __int64*)&e >> 32) == h) return (T*)e.obj;
  return 0;
}

struct SkelInst {
  char pad0[0x250];
  Mat34* m_world;                    // 0x250
  char pad254[4];
  Mat34* m_local;                    // 0x258
  void SetRecord(int i, const Mat34& m);   // 0x513630
};
struct Rig {
  char pad0[0x34];
  hkaPose* m_pose;                   // 0x34
  char pad38[0xdc - 0x38];
  int* m_boneMap;                    // 0xdc
  void ComputeRoot(Mat34* out, int bone);  // 0x61e1f0
};
struct Anim { char pad0[0x8c]; Rig* m_rig; };
struct Foot { char pad0[0x50]; float f50; };
struct HSkel { unsigned h; SkelInst* Get(); };    // 0x5282d0
struct HFoot { unsigned h; Foot* Get(); };        // 0x7ab8f0
struct HAnim { unsigned h; Anim* Get(); };        // 0x5bb620
struct HInst { unsigned h; SkelInst* Get(); };    // 0x4ce200

struct Config {
  char pad0[0x40];
  bool f40;
  float f44;
  Vec3 f48;
  float f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c, f80;
};
struct Owner { char pad0[0x998]; unsigned m_config; };
extern int g_mode;                   // 0x1106a94


__forceinline bool IsZero(const float& f) { return (float)fabs(f) <= g_eps; }
__forceinline float Max(float a, float b) { return a > b ? a : b; }
__forceinline float Min(const float& a, const float& b) { return b < a ? b : a; }
__forceinline float Clamp(float x, float lo, float hi) { return x < lo ? lo : (x > hi ? hi : x); }

struct Biped {
  char pad0[0x28];
  unsigned m_flags;                  // 0x28
  char pad2c[0x60 - 0x2c];
  HInst m_inst;                      // 0x60
  char pad64[0xa0 - 0x64];
  HAnim m_anim;                      // 0xa0
  char pada4[0x3a4 - 0xa4];
  HSkel m_skel;                      // 0x3a4
  char pad3a8[0x620 - 0x3a8];
  HFoot m_footA;                     // 0x620
  HFoot m_footB;                     // 0x624
  int m_rootBone;                    // 0x628
  char pad62c[0x65c - 0x62c];
  void* m_raycast;                   // 0x65c
  FootSolver* m_solverA;             // 0x660
  FootSolver* m_solverB;             // 0x664
  float m_pelvis;                    // 0x668
  char pad66c[0x709 - 0x66c];
  bool f709;
  char pad70a[0x804 - 0x70a];
  bool f804;
  char pad805[0xcf0 - 0x805];
  bool fcf0;
  char padcf1[0xcfc - 0xcf1];
  bool fcfc;
  void UpdateFootIk(Owner* owner);
};

#define PUT_BONE(N, bone)  \
    int src##N = anim->m_rig->m_boneMap[bone]; \
    const hkQsTransform& lb##N = local[bone]; \
    hkQsTransform qs##N; qs##N.setMul(wfm, lb##N); \
    AMat34 mat##N; MatrixFromXform(&mat##N, &qs##N); \
    AMat34 inv##N; inv##N = root; inv##N.InvertOrtho(); \
    AMat34 res##N; res##N.setMul(mat##N, inv##N); \
    inst->SetRecord(src##N, res##N);

__forceinline void PutLeg(SkelInst* inst, Anim* anim, const hkQsTransform& wfm, const hkArray<hkQsTransform>& local, const AMat34& root, FootSolver* const& sol)
{
      PUT_BONE(1, sol->m_hip)
      PUT_BONE(2, sol->m_knee)
      PUT_BONE(3, sol->m_ankle)
}

// FUNCTION: 0095bc00 ?UpdateFootIk@Biped@@QAEXPAUOwner@@@Z
void Biped::UpdateFootIk(Owner* owner)
{
  Config* cfg = Resolve<Config>(owner->m_config);
  if (cfg) {
    SkelInst* skel = m_skel.Get();
    Foot* footA = m_footA.Get();
    Foot* footB = m_footB.Get();
    AMat34 ident;
    ident.SetIdentity();
    skel->SetRecord(m_rootBone, ident);
    if (m_solverA && m_solverB) {
      Anim* anim = m_anim.Get();
      AMat34 rootWorld;
      rootWorld = skel->m_world[m_rootBone];
      hkQsTransform rootXform;
      XformFromMatrix(&rootXform, &rootWorld);

      CopyVector(&m_solverA->f30, &cfg->f48);
      m_solverA->f70 = cfg->f54;
      m_solverA->f6c = cfg->f58;
      m_solverA->f74 = cfg->f5c;
      m_solverA->f78 = cfg->f60;
      m_solverA->f64 = cfg->f64;
      m_solverA->f68 = cfg->f68;
      m_solverA->f60 = 0.0f;
      CopyVector(&m_solverB->f30, &cfg->f48);
      m_solverB->f70 = cfg->f54;
      m_solverB->f6c = cfg->f58;
      m_solverB->f74 = cfg->f5c;
      m_solverB->f78 = cfg->f60;
      m_solverB->f64 = cfg->f64;
      m_solverB->f68 = cfg->f68;
      m_solverB->f60 = 0.0f;

      FootInput inA;
      FootInput inB;
      inA.m_onOffGain = cfg->f6c;
      inA.m_ascendingGain = cfg->f70;
      inA.m_descendingGain = cfg->f74;
      inA.m_pelvisGain = cfg->f78;
      inA.m_standAscendingGain = cfg->f7c;
      inA.m_worldFromModel.Copy(rootXform);
      inA.m_raycast = m_raycast;
      bool on = g_mode == 2 && fcfc && !fcf0 && f804;
      inA.m_footPlacementOn = on;
      inB.m_onOffGain = cfg->f6c;
      inB.m_ascendingGain = cfg->f70;
      inB.m_descendingGain = cfg->f74;
      inB.m_pelvisGain = cfg->f78;
      inB.m_standAscendingGain = cfg->f7c;
      inB.m_worldFromModel.Copy(rootXform);
      inB.m_raycast = m_raycast;
      inB.m_footPlacementOn = inA.m_footPlacementOn;

      hkaPose* pose = anim->m_rig->m_pose;
      inA.m_originalAnkle.Copy(pose->getBoneModelSpace(m_solverA->m_ankle));
      inB.m_originalAnkle.Copy(pose->getBoneModelSpace(m_solverB->m_ankle));

      FootOutput outA;
      FootOutput outB;
      if (cfg->f40) { if (inA.m_footPlacementOn && footA->f50 >= 0.0f) on = true; else on = false; inA.m_footPlacementOn = on; }
      m_solverA->doFootPlacement(inA, &outA, pose);
      if (cfg->f40) { if (inB.m_footPlacementOn && footB->f50 >= 0.0f) on = true; else on = false; inB.m_footPlacementOn = on; }
      m_solverB->doFootPlacement(inB, &outB, pose);

      Vec3 normA, normB;
      CopyVec3(&normA, &m_solverA->m_normal);
      CopyVec3(&normB, &m_solverB->m_normal);
      if (normA.y > cfg->f80 && normB.y > cfg->f80 && IsZero(m_solverA->f104 - m_solverB->f104)) {
        m_solverA->m_on = false;
        m_solverB->m_on = false;
      }

      float target = 0.0f;
      if (f709 && (!IsZero(outA.m_verticalError) || !IsZero(outB.m_verticalError))) target = Max(outA.m_verticalError, outB.m_verticalError);
      m_pelvis = (target - m_pelvis) * cfg->f6c + m_pelvis;
      m_pelvis = Clamp(m_pelvis, 0.0f, cfg->f44);
      if (m_pelvis > g_eps) {
        AMat34 pelvis;
        pelvis = skel->m_local[2];
        pelvis.m[3][1] -= m_pelvis;
        skel->SetRecord(2, pelvis);
        B0::hkQsTransform pelvisXform;
        XformFromMatrix(&pelvisXform, &pelvis);
        ((B0::hkaPose*)pose)->setBoneLocalSpace(0, pelvisXform);
        if (outA.m_verticalError > g_eps) { hkReal n = -Min(m_pelvis, outA.m_verticalError); hkVector4& g = m_solverA->m_goal; const hkVector4& u = m_solverA->m_up; g.x += n * u.x; g.y += n * u.y; g.z += n * u.z; g.w += n * u.w; }
        if (outB.m_verticalError > g_eps) m_solverB->m_goal.addMul4(-Min(m_pelvis, outB.m_verticalError), m_solverB->m_up);
        m_flags |= 4;
      }
      m_solverA->project(inA, &outA, pose);
      m_solverB->project(inB, &outB, pose);

      Rig* rig = anim->m_rig;
      AMat34 root;
      root.SetIdentity();
      rig->ComputeRoot(&root, rig->m_boneMap[0]);
      hkQsTransform worldFromModel;
      XformFromMatrix(&worldFromModel, &root);
      SkelInst* inst = m_inst.Get();
      const hkArray<hkQsTransform>& local = pose->getPoseLocalSpace();

      PutLeg(inst, anim, worldFromModel, local, root, m_solverA);
      PutLeg(inst, anim, worldFromModel, local, root, m_solverB);
    }
  }
}
