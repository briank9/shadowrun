// STATUS: MATCH
// DOES: [Animation] Drives the rigid bodies of a ragdoll towards the bone positions and rotations of an animation pose by setting their linear and angular velocities.
// NAME: hkaKeyFrameHierarchyUtility::applyKeyFrame (Havok name)
// FLAGS: /O2 /Gy /GS-
// hkaKeyFrameHierarchyUtility::applyKeyFrame (Havok 4.5 hkKeyFrameHierarchyUtility)
//
// The FPU forms of the Havok headers (hkSimdReal is a plain float, mul4 and addMul4 copy the scalar)
// and the accessors of the rigid body in the layers Havok has them.
#include <math.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

typedef float hkReal;
typedef hkReal hkSimdReal;
typedef hkSimdReal hkSimdRealParameter;
struct hkQuadReal { __declspec(align(16)) hkReal x; hkReal y; hkReal z; hkReal w; };
struct hkQuaternion;

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline hkReal operator()(int i) const { return (&x)[i]; }
  hkQuadReal& getQuad() { return *(hkQuadReal*)&x; }
  __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
  __forceinline void setBroadcast(const hkVector4& v, int i) { hkReal r = v(i); x = r; y = r; z = r; w = r; }

  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void addMul4(const hkVector4& a, const hkVector4& b) { x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) {
    x = a.x + m0.x * m1.x; y = a.y + m0.y * m1.y; z = a.z + m0.z * m1.z; w = a.w + m0.w * m1.w;
  }
  __forceinline void mul4(hkSimdRealParameter rs) { hkReal r = hkReal(rs); x *= r; y *= r; z *= r; w *= r; }
  __forceinline void setMul4(hkSimdRealParameter rs, const hkVector4& a) {
    hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w;
  }
  __forceinline void addMul4(hkSimdRealParameter rs, const hkVector4& a) {
    hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w;
  }
  __forceinline void subMul4(hkSimdRealParameter rs, const hkVector4& a) {
    hkReal r = hkReal(rs); x -= r * a.x; y -= r * a.y; z -= r * a.z; w -= r * a.w;
  }

  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline hkSimdReal dot4(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z) + (w * a.w); }
  __forceinline hkSimdReal lengthSquared3() const { return (x * x) + (y * y) + (z * z); }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
    const hkReal nx = a(1) * b(2) - a(2) * b(1);
    const hkReal ny = a(2) * b(0) - a(0) * b(2);
    const hkReal nz = a(0) * b(1) - a(1) * b(0);
    set(nx, ny, nz, 0.0f);
  }
  __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkSimdRealParameter rt) {
    hkReal t = hkReal(rt);
    hkReal s = 1.0f - t;
    hkVector4& d = *this;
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
  inline void setMul(const hkQuaternion& q0, const hkQuaternion& q1);               // 0061bff0
  void setSlerp(const hkQuaternion& q0, const hkQuaternion& q1, hkReal t);          // 00b3d720
  inline void estimateAngleTo(const hkQuaternion& to, hkVector4& angleOut) const;   // 00b44ad0
};
// cl does not inline these two here, but it has to see their bodies: it then knows what the calls can change.
inline void hkQuaternion::setMul(const hkQuaternion& q0, const hkQuaternion& q1)
{
  hkVector4 result;
  result.setCross(q0.m_vec, q1.m_vec);
  result.addMul4(q0.getReal(), q1.m_vec);
  result.addMul4(q1.getReal(), q0.m_vec);
  const hkReal real = q0.getReal() * q1.getReal() - q0.m_vec.dot3(q1.m_vec);
  m_vec = result;
  m_vec(3) = real;
}
inline void hkQuaternion::estimateAngleTo(const hkQuaternion& to, hkVector4& angleOut) const
{
  const hkQuaternion& from = *this;
  angleOut.setCross(from.getImag(), to.getImag());
  angleOut.subMul4(to.m_vec.getSimdAt(3), from.getImag());
  angleOut.addMul4(from.m_vec.getSimdAt(3), to.getImag());
  angleOut.add4(angleOut);
  if (hkReal(to.getImag().dot4(from.getImag())) < 0) angleOut.setNeg4(angleOut);
}

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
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
  __forceinline hkQsTransform(const hkVector4& translation, const hkQuaternion& rotation)
    : m_translation(translation), m_rotation(rotation) { m_scale.setAll(1.0f); }
  const hkVector4& getTranslation() const { return m_translation; }
  const hkQuaternion& getRotation() const { return m_rotation; }
  __forceinline void setMul(const hkQsTransform& t0, const hkQsTransform& t1) {
    hkVector4 extraTrans; extraTrans.setRotatedDir(t0.m_rotation, t1.m_translation);
    m_translation.setAdd4(t0.m_translation, extraTrans);
    m_rotation.setMul(t0.m_rotation, t1.m_rotation);
    m_scale.setMul4(t0.m_scale, t1.m_scale);
  }
};

struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  char pad_4[0x1c];
  char* m_stackCurrent;                                // +0x20
  char pad_24[4];
  char* m_stackBase;                                   // +0x28
  char* m_stackEnd;                                    // +0x2c
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    char* current = m_stackCurrent;
    char* next = current + nbytes;
    if (next <= m_stackEnd) {
      m_stackCurrent = next;
      return current;
    }
    return onStackOverflow(nbytes);
  }
  void deallocateStack(void* p) {
    m_stackCurrent = (char*)p;
    if (p == m_stackBase) onStackUnderflow(p);
  }
};
template <typename T> __forceinline T* hkAllocateStack(int n) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  return (T*)mem.allocateStack(n * sizeof(T));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }

template <typename T> struct hkLocalBuffer {
  T* m_data;
  __forceinline hkLocalBuffer(int n) { m_data = hkAllocateStack<T>(n); }
  __forceinline ~hkLocalBuffer() { hkDeallocateStack<T>(m_data); }
  T& operator[](int i) { return m_data[i]; }
  T* begin() { return m_data; }
};

struct hkTransform {
  hkVector4 m_col0, m_col1, m_col2, m_translation;
  const hkVector4& getTranslation() const { return m_translation; }
};
struct hkSweptTransform {
  hkVector4 m_centerOfMass0;          // +0x00
  hkVector4 m_centerOfMass1;          // +0x10
  hkQuaternion m_rotation0;           // +0x20
  hkQuaternion m_rotation1;           // +0x30
  hkVector4 m_centerOfMassLocal;      // +0x40
};
struct hkMotionState {
  hkTransform m_transform;            // +0x00
  hkSweptTransform m_sweptTransform;  // +0x40
  hkVector4 m_deltaAngle;             // +0x90
  char pad_a0[0x20];
  const hkTransform& getTransform() const { return m_transform; }
  const hkSweptTransform& getSweptTransform() const { return m_sweptTransform; }
};
struct hkpMotion {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14();
  virtual void setLinearVelocity(const hkVector4& newVel);   // 0x3c
  virtual void setAngularVelocity(const hkVector4& newVel);  // 0x40
  hkMotionState m_motionState;        // +0x10
  char pad_d0[0x10];
  hkVector4 m_linearVelocity;         // +0xe0
  hkVector4 m_angularVelocity;        // +0xf0
  const hkVector4& getPosition() const { return m_motionState.getTransform().getTranslation(); }
  const hkQuaternion& getRotation() const { return m_motionState.getSweptTransform().m_rotation1; }
  const hkVector4& getCenterOfMassLocal() const { return m_motionState.getSweptTransform().m_centerOfMassLocal; }
  const hkVector4& getCenterOfMassInWorld() const { return m_motionState.getSweptTransform().m_centerOfMass1; }
  const hkVector4& getLinearVelocity() const { return m_linearVelocity; }
  const hkVector4& getAngularVelocity() const { return m_angularVelocity; }
};
struct hkpRigidBody {
  char pad_0[0xa0];
  hkpMotion m_motion;                 // +0xa0
  void activate();                    // 00ac27d0
  hkpMotion* getRigidMotion() const { return const_cast<hkpMotion*>(&m_motion); }
  const hkVector4& getPosition() const { return getRigidMotion()->getPosition(); }
  const hkQuaternion& getRotation() const { return getRigidMotion()->getRotation(); }
  const hkVector4& getCenterOfMassLocal() const { return getRigidMotion()->getCenterOfMassLocal(); }
  const hkVector4& getCenterOfMassInWorld() const { return getRigidMotion()->getCenterOfMassInWorld(); }
  const hkVector4& getLinearVelocity() const { return getRigidMotion()->getLinearVelocity(); }
  const hkVector4& getAngularVelocity() const { return getRigidMotion()->getAngularVelocity(); }
  void setLinearVelocity(const hkVector4& newVel) { activate(); getRigidMotion()->setLinearVelocity(newVel); }
  void setAngularVelocity(const hkVector4& newVel) { activate(); getRigidMotion()->setAngularVelocity(newVel); }
};

struct ControlData {
  hkReal m_hierarchyGain;
  hkReal m_velocityDamping;
  hkReal m_accelerationGain;
  hkReal m_velocityGain;
  hkReal m_positionGain;
  hkReal m_positionMaxLinearVelocity;
  hkReal m_positionMaxAngularVelocity;
  hkReal m_snapGain;
  hkReal m_snapMaxLinearVelocity;
  hkReal m_snapMaxAngularVelocity;
  hkReal m_snapMaxLinearDistance;
  hkReal m_snapMaxAngularDistance;
};

struct WorkElem {
  hkVector4 m_prevPosition;
  hkQuaternion m_prevRotation;
  hkVector4 m_prevLinearVelocity;
  hkVector4 m_prevAngularVelocity;
};

struct KeyFrameData {
  hkQsTransform m_worldFromModel;
  const hkQsTransform* m_desiredPoseLocalSpace;   // +0x30
  WorkElem* m_internalReferencePose;              // +0x34
};

struct BodyData {
  int m_numRigidBodies;
  hkpRigidBody** m_rigidBodies;
  const short* m_parentIndices;
  const int* m_controlDataIndices;
};

struct Output {
  hkVector4 m_position;
  hkQuaternion m_rotation;
  hkVector4 m_velocity;
  hkQsTransform m_worldFromBody;
};

// 00b44d50: shortens v to maxLen.
static __declspec(noinline) void clampVectorLength(hkVector4& v, hkReal maxLen)
{
  hkReal lenSq = v.lengthSquared3();
  if (lenSq > maxLen * maxLen) {
    hkReal invLen = 1.0f / (hkReal)sqrt(lenSq);
    v.mul4(invLen * maxLen);
  }
}

// 00b44dd0: limits the length of v (with another rule from maxDist on) and returns the squared length over the squared limit.
static __declspec(noinline) hkReal clampVectorLength2(hkVector4& v, hkReal maxVel, hkReal maxDist)
{
  hkReal lenSq = v.lengthSquared3();
  maxVel = maxVel * maxVel;
  hkReal ratio = lenSq / maxVel;
  if (lenSq > maxVel) {
    hkReal s;
    hkReal d2 = maxDist * maxDist;
    if (d2 <= lenSq) s = (maxDist * maxVel) / lenSq;
    else s = (hkReal)sqrt(maxVel / lenSq);
    v.mul4(s);
  }
  return ratio;
}

// 00b44e90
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

// FUNCTION: 00b45780
void applyKeyFrame(hkReal deltaTime, const KeyFrameData& keyFrame, const BodyData& body, const ControlData* palette, hkReal* errorOut)
{
  hkLocalBuffer<Output> output(body.m_numRigidBodies);
  const hkQsTransform* desiredPose = keyFrame.m_desiredPoseLocalSpace;
  computeDesiredState(desiredPose, body, palette, keyFrame.m_worldFromModel, output.begin());

  const hkReal invDeltaTime = 1.0f / deltaTime;

  // Declared out here and not in the blocks below: cl then allows for other pointers to them and loads earlier.
  hkVector4 newLinVel, newAngVel;
  for (int i = 0; i < body.m_numRigidBodies; i++) {
    const ControlData& control = body.m_controlDataIndices ? palette[body.m_controlDataIndices[i]] : palette[0];
    hkpRigidBody* rb = body.m_rigidBodies[i];
    const hkReal damping = 1.0f - control.m_velocityDamping;
    WorkElem& work = keyFrame.m_internalReferencePose[i];
    hkVector4& prevLinVel = work.m_prevLinearVelocity;
    hkVector4& prevAngVel = work.m_prevAngularVelocity;
    const hkVector4& centerOfMass = rb->getCenterOfMassInWorld();

    // Linear velocity
    {
      hkVector4 posError; posError.setSub4(output[i].m_position, centerOfMass); posError.mul4(invDeltaTime);
      hkVector4 desiredVel; desiredVel.setSub4(output[i].m_position, work.m_prevPosition);
      work.m_prevPosition = output[i].m_position;
      desiredVel.mul4(invDeltaTime);
      hkVector4 accel; accel.setSub4(desiredVel, prevLinVel);
      prevLinVel = desiredVel;

      hkVector4 current = rb->getLinearVelocity();
      newLinVel.setMul4(damping, current);
      newLinVel.addMul4(control.m_accelerationGain, accel);
      desiredVel.sub4(newLinVel);
      hkVector4 velChange; velChange.setMul4(control.m_velocityGain, desiredVel);
      newLinVel.add4(velChange);
      posError.sub4(newLinVel);
      hkVector4 posChange; posChange.setMul4(control.m_positionGain, posError);
      clampVectorLength(posChange, control.m_positionMaxLinearVelocity);
      newLinVel.add4(posChange);

      if (control.m_snapGain != 0.0f) {
        hkVector4 desiredCom; desiredCom.setRotatedDir(output[i].m_worldFromBody.m_rotation, rb->getCenterOfMassLocal());
        desiredCom.setAdd4(output[i].m_worldFromBody.m_translation, desiredCom);
        hkVector4 snap; snap.setSub4(desiredCom, centerOfMass); snap.mul4(invDeltaTime);
        snap.sub4(newLinVel);
        snap.mul4(control.m_snapGain);
        hkReal maxDist = invDeltaTime * control.m_snapMaxLinearDistance * control.m_snapGain;
        hkReal error = clampVectorLength2(snap, control.m_snapMaxLinearVelocity, maxDist);
        if (errorOut) errorOut[i] = error;
        newLinVel.add4(snap);
      }
      rb->setLinearVelocity(newLinVel);
    }

    // Angular velocity
    {
      hkVector4 angError; rb->getRotation().estimateAngleTo(output[i].m_rotation, angError); angError.mul4(invDeltaTime);
      hkVector4 desiredVel; work.m_prevRotation.estimateAngleTo(output[i].m_rotation, desiredVel);
      work.m_prevRotation = output[i].m_rotation;
      desiredVel.mul4(invDeltaTime);
      hkVector4 accel; accel.setSub4(desiredVel, prevAngVel);
      prevAngVel = desiredVel;

      hkVector4 current = rb->getAngularVelocity();
      newAngVel.setMul4(damping, current);
      newAngVel.addMul4(control.m_accelerationGain, accel);
      desiredVel.sub4(newAngVel);
      hkVector4 velChange; velChange.setMul4(control.m_velocityGain, desiredVel);
      newAngVel.add4(velChange);
      angError.sub4(newAngVel);
      hkVector4 angChange; angChange.setMul4(control.m_positionGain, angError);
      clampVectorLength(angChange, control.m_positionMaxAngularVelocity);
      newAngVel.add4(angChange);

      if (control.m_snapGain != 0.0f) {
        hkVector4 snap; rb->getRotation().estimateAngleTo(output[i].m_worldFromBody.m_rotation, snap);
        snap.mul4(invDeltaTime);
        snap.sub4(newAngVel);
        snap.mul4(control.m_snapGain);
        hkReal maxDist = invDeltaTime * control.m_snapMaxAngularDistance * control.m_snapGain;
        hkReal error = clampVectorLength2(snap, control.m_snapMaxAngularVelocity, maxDist);
        if (errorOut) errorOut[i] += error;
        newAngVel.add4(snap);
      }
      rb->setAngularVelocity(newAngVel);
    }
  }
}
