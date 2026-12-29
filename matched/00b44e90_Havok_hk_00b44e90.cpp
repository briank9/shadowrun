// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Works out a target position and rotation for each physics body of a skeleton from its local pose, blending toward where the parent body really is.
// Part of hkaKeyFrameHierarchyUtility (Havok 4.5), called by applyKeyFrame (00b45780).
// hkQuaternion::setMul must be visible as an inline function: cl then knows that the call changes nothing but its result.
typedef float hkReal;
struct hkSimdReal {
  hkReal m_real;
  __forceinline hkSimdReal(hkReal r) : m_real(r) {}
  __forceinline operator hkReal() const { return m_real; }
};
typedef hkSimdReal hkSimdRealParameter;
struct hkQuadReal { __declspec(align(16)) hkReal x; hkReal y; hkReal z; hkReal w; };
struct hkQuaternion;

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline hkReal operator()(int i) const { return (&x)[i]; }
  hkQuadReal& getQuad() { return *(hkQuadReal*)&x; }
  __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void addMul4(hkSimdRealParameter rs, const hkVector4& a) {
    hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w;
  }
  __forceinline void addMul4(const hkVector4& a, const hkVector4& b) { x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) {
    x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w;
  }
  __forceinline void setBroadcast(const hkVector4& v, int i) { hkReal r = v(i); x = r; y = r; z = r; w = r; }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
    const hkReal nx = a.y * b.z - a.z * b.y;
    const hkReal ny = a.z * b.x - a.x * b.z;
    const hkReal nz = a.x * b.y - a.y * b.x;
    set(nx, ny, nz, 0.0f);
  }
  __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkSimdRealParameter rt) {
    hkReal t = hkReal(rt); hkReal s = 1.0f - t; hkVector4& d = *this;
    d(0) = s * a(0) + t * b(0); d(1) = s * a(1) + t * b(1); d(2) = s * a(2) + t * b(2); d(3) = s * a(3) + t * b(3);
  }
  __forceinline void setRotatedDir(const hkQuaternion& quat, const hkVector4& direction);
};
extern const hkQuadReal hkQuadRealMinusHalf;  // 00feafd0
extern const hkVector4 hkQuadRealZero;        // 00feaf50

struct hkQuaternion {
  hkVector4 m_vec;
  __forceinline hkQuaternion() {}
  const hkVector4& getImag() const { return m_vec; }
  hkReal getReal() const { return m_vec(3); }
  inline void setMul(const hkQuaternion& q0, const hkQuaternion& q1);              // 0061bff0
  void setSlerp(const hkQuaternion& q0, const hkQuaternion& q1, hkReal t);         // 00b3d720
};
inline void hkQuaternion::setMul(const hkQuaternion& q0, const hkQuaternion& q1) {
  hkVector4 result;
  result.setCross(q0.m_vec, q1.m_vec);
  result.addMul4(q0.getReal(), q1.m_vec);
  result.addMul4(q1.getReal(), q0.m_vec);
  const hkReal real = q0.getReal() * q1.getReal() - q0.m_vec.dot3(q1.m_vec);
  m_vec = result;
  m_vec(3) = real;
}

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction) {
  hkVector4 minusHalf; minusHalf.getQuad() = hkQuadRealMinusHalf;
  hkVector4 qreal; qreal.setBroadcast(quat.m_vec, 3);
  hkVector4 q2minus1; q2minus1.setAddMul4(minusHalf, qreal, qreal);
  hkVector4 ret; ret.setMul4(direction, q2minus1);
  hkSimdReal imagDotDir = quat.getImag().dot3(direction);
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir; imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4(imagCrossDir, qreal);
  setAdd4(ret, ret);
}

struct hkQsTransform {
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
  __forceinline hkQsTransform() {}
  __forceinline hkQsTransform(const hkVector4& translation, const hkQuaternion& rotation) : m_translation(translation), m_rotation(rotation) {
    m_scale.setAll(1.0f);
  }
  const hkVector4& getTranslation() const { return m_translation; }
  const hkQuaternion& getRotation() const { return m_rotation; }
  __forceinline void setMul(const hkQsTransform& t0, const hkQsTransform& t1) {
    hkVector4 extraTrans; extraTrans.setRotatedDir(t0.m_rotation, t1.m_translation);
    m_translation.setAdd4(t0.m_translation, extraTrans);
    m_rotation.setMul(t0.m_rotation, t1.m_rotation);
    m_scale.setMul4(t0.m_scale, t1.m_scale);
  }
};

struct hkpRigidBody {
  char pad_0[0xe0];
  hkVector4 m_position;           // +0xe0
  char pad_f0[0x30];
  hkQuaternion m_rotation;        // +0x120
  hkVector4 m_centerOfMassLocal;  // +0x130
  const hkVector4& getPosition() const { return m_position; }
  const hkQuaternion& getRotation() const { return m_rotation; }
  const hkVector4& getCenterOfMassLocal() const { return m_centerOfMassLocal; }
};
struct BodyData {
  int m_numRigidBodies;
  hkpRigidBody** m_rigidBodies;
  const short* m_parentIndices;
  const int* m_controlDataIndices;
};
struct ControlData {
  hkReal m_hierarchyGain;
  char pad_4[0x2c];
};
struct Output {
  hkVector4 m_position;
  hkQuaternion m_rotation;
  hkVector4 m_velocity;
  hkQsTransform m_worldFromBody;
};

// The original passes the pose array in ECX and pops four stack arguments: a file-local function.
// FUNCTION: 00b44e90
static __declspec(noinline) void computeDesiredState(const hkQsTransform* localPose, const BodyData& bodies, const ControlData* controls,
                                                     const hkQsTransform& worldFromRoot, Output* output)
{
  for (int i = 0; i < bodies.m_numRigidBodies; i++) {
    const hkQsTransform& local = localPose[i];
    const int parent = bodies.m_parentIndices[i];
    const hkQsTransform* worldFromParent = parent >= 0 ? &output[parent].m_worldFromBody : &worldFromRoot;

    // Keep the pose without blending for the descendants.
    Output& out = output[i];
    hkQsTransform& worldFromBody = out.m_worldFromBody;
    worldFromBody.setMul(*worldFromParent, local);
    hkQuaternion rotation = worldFromBody.getRotation();
    hkVector4 position = worldFromBody.getTranslation();

    const ControlData* control = bodies.m_controlDataIndices ? &controls[bodies.m_controlDataIndices[i]] : &controls[0];
    hkReal gain = control->m_hierarchyGain;
    if (gain > 0.0f && parent >= 0) {
      // Blend toward the pose relative to where the parent body really is.
      const hkpRigidBody* parentBody = bodies.m_rigidBodies[parent];
      hkQsTransform worldFromParentBody(parentBody->getPosition(), parentBody->getRotation());
      hkQsTransform actual; actual.setMul(worldFromParentBody, local);
      rotation.setSlerp(rotation, actual.getRotation(), gain);
      position.setInterpolate4(position, actual.getTranslation(), gain);
    }

    // From the origin of the body to its center of mass.
    const hkVector4& centerOfMassLocal = bodies.m_rigidBodies[i]->getCenterOfMassLocal();
    hkVector4 offset; offset.setRotatedDir(rotation, centerOfMassLocal);
    position.add4(offset);

    out.m_position = position;
    out.m_rotation = rotation;
    out.m_velocity = hkQuadRealZero;
  }
}

struct KeyFrames {
  hkQsTransform m_worldFromRoot;
  const hkQsTransform* m_pose;
  void use(const BodyData& bodies, const ControlData* controls, Output* output);
};
// Two calls, so that cl keeps the static function out of line.
void KeyFrames::use(const BodyData& bodies, const ControlData* controls, Output* output)
{
  computeDesiredState(m_pose, bodies, controls, m_worldFromRoot, output);
  computeDesiredState(m_pose + 1, bodies, controls + 1, m_worldFromRoot, output + 1);
}
