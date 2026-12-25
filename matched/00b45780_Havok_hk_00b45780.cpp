// STATUS: PARTIAL 99.47% (same size); left: when the integer copies of the rb velocity are loaded (two places)
// DOES: [Animation] Drives the rigid bodies of a ragdoll towards the bone positions and rotations of an animation pose by setting their linear and angular velocities.
// NAME: hkaKeyFrameHierarchyUtility::applyKeyFrame (Havok name)
// FLAGS: /O2 /Gy /GS-
// hkaKeyFrameHierarchyUtility::applyKeyFrame (Havok 4.5 hkKeyFrameHierarchyUtility)
#include <math.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

typedef float hkReal;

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
  return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }

template <typename T> struct hkLocalBuffer {
  T* m_p;
  __forceinline hkLocalBuffer(int n) { m_p = hkAllocateStack<T>(n); }
  __forceinline ~hkLocalBuffer() { hkDeallocateStack<T>(m_p); }
  T& operator[](int i) { return m_p[i]; }
  T* begin() { return m_p; }
};

struct hkSimdReal {
  hkReal m_real;
  __forceinline hkSimdReal(hkReal r) : m_real(r) {}
  __forceinline operator hkReal() const { return m_real; }
};
typedef hkSimdReal hkSimdRealParameter;

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
    x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
  }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
    x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
  }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; (*this)(2) += a.z; w += a(3); }
  __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
  __forceinline void mul4(hkReal r) { const hkReal s = r; x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setMul4(hkReal r, const hkVector4& a) { const hkReal s = r;
    x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w;
  }
  __forceinline void addMul4(hkReal r, const hkVector4& a) { const hkReal s = r;
    x += s * a.x; y += s * a.y; z += s * a.z; w += s * a.w;
  }
  __forceinline void mul4b(hkReal r) { const hkReal s = r; x = x * s; y = y * s; z = z * s; w = w * s; }
  __forceinline void mul4c(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline void set4(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setMul4v(const hkVector4& a, const hkVector4& b) {
    x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
  }
  __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) {
    hkReal s = 1.0f - t;
    for (int i = 0; i < 4; ++i) (*this)(i) = s * a(i) + t * b(i);
  }
};
extern const hkVector4 hkQuadRealZero;  // 00feaf50

extern const hkVector4 hkQuadRealMinusHalf;  // 00feafd0

struct hkQuaternion {
  hkVector4 m_vec;
  void estimateAngle(const hkQuaternion& q, hkVector4& out) const;   // 00b44ad0
  void setMul(const hkQuaternion& a, const hkQuaternion& b);               // 0061bff0
  void setSlerp(const hkQuaternion& a, const hkQuaternion& b, hkReal t);   // 00b3d720
};

__forceinline void setRotatedDir(hkVector4& out, const hkQuaternion& q, const hkVector4& d)
{
  const hkReal* pq = &q.m_vec.x; const hkReal* pd = &d.x;
  hkVector4 minusHalf = hkQuadRealMinusHalf;
  const hkReal qw = q.m_vec.w;
  hkVector4 factor;
  factor.x = qw * qw + minusHalf.x;
  factor(1) = qw * qw + minusHalf.y;
  factor.z = qw * qw + minusHalf.z;
  factor.w = qw * qw + minusHalf.w;
  hkVector4 result; for (int i = 0; i < 4; i++) result(i) = d(i) * factor(i);
  const hkReal dot = pq[0] * d.x + (pq[1] * d.y) + (pq[2] * d.z);
  result.x += dot * pq[0]; result.y += dot * pq[1]; result.z += dot * pq[2]; result.w += dot * pq[3];
  hkVector4 cross;
  cross.x = pq[1] * d.z - pq[2] * d.y;
  cross.y = q.m_vec.z * d.x - pq[0] * d.z;
  cross.z = pq[0] * d.y - pq[1] * d.x;
  cross.w = 0.0f;
  result.x += qw * cross.x; result.y += qw * cross.y; result.z += qw * cross.z; result.w += qw * cross.w;
  out.setAdd4(result, result);
}

struct hkQsTransform {
  hkVector4 m_translation;
  hkQuaternion m_rotation;
  hkVector4 m_scale;
};

struct hkpMotion {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14();
  virtual void setLinearVelocity(const hkVector4& v);   // 0x3c
  virtual void setAngularVelocity(const hkVector4& v);  // 0x40
};

struct hkpRigidBody {
  char pad_0[0xa0];
  hkpMotion m_motion;                 // +0xa0
  char pad_a4[0x5c];
  hkVector4 m_centerOfMass;           // +0x100
  char pad_110[0x10];
  hkQuaternion m_rotation;            // +0x120
  hkVector4 m_centerOfMassLocal;      // +0x130
  char pad_140[0x40];
  hkVector4 m_linearVelocity;         // +0x180
  hkVector4 m_angularVelocity;        // +0x190
  void activate();                    // 00ac27d0
  hkpMotion* getRigidMotion() { return &m_motion; }
  const hkVector4& getLinearVelocity() const { return m_linearVelocity; }
  const hkVector4& getAngularVelocity() const { return m_angularVelocity; }
  void setLinearVelocity(const hkVector4& v) { activate(); getRigidMotion()->setLinearVelocity(v); }
  void setAngularVelocity(const hkVector4& v) { activate(); getRigidMotion()->setAngularVelocity(v); }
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

static __declspec(noinline) void clampVectorLength(hkVector4& v, hkReal maxLen)
{
  hkReal lenSq = v.lengthSquared3();
  if (lenSq > maxLen * maxLen) {
    hkReal invLen = 1.0f / (hkReal)sqrt(lenSq);
    v.mul4(invLen * maxLen);
  }
}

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

static __declspec(noinline) void computeDesiredState(const hkQsTransform* localPose, const BodyData& set, const ControlData* controls, const hkQsTransform& root, Output* targets)
{
  for (int i = 0; i < set.m_numRigidBodies; ++i) {
    short rawParent = set.m_parentIndices[i];
    int parent = rawParent;
    const hkQsTransform* base = &root;
    if (rawParent >= 0) base = &targets[parent].m_worldFromBody;
    Output& target = targets[i];
    {
      hkVector4 offset; setRotatedDir(offset, base->m_rotation, localPose[i].m_translation);
      target.m_worldFromBody.m_translation.setAdd4(base->m_translation, offset);
      target.m_worldFromBody.m_rotation.setMul(base->m_rotation, localPose[i].m_rotation);
      target.m_worldFromBody.m_scale.setMul4v(localPose[i].m_scale, base->m_scale);
    }
    hkQuaternion rotation = target.m_worldFromBody.m_rotation;
    hkVector4 position = target.m_worldFromBody.m_translation;
    const ControlData& control = set.m_controlDataIndices ? controls[set.m_controlDataIndices[i]] : controls[0];
    hkReal gain = control.m_hierarchyGain;
    if (gain > 0.0f && parent >= 0) {
      const hkpRigidBody* body = set.m_rigidBodies[parent];
      hkVector4 rotated; setRotatedDir(rotated, body->m_rotation, localPose[i].m_translation);
      hkVector4 at; at.setAdd4(body->m_centerOfMass, rotated);
      hkQuaternion ar; ar.setMul(body->m_rotation, localPose[i].m_rotation);
      rotation.setSlerp(rotation, ar, gain);
      position.setInterpolate4(position, at, gain);
    }
    hkVector4 offset; setRotatedDir(offset, rotation, set.m_rigidBodies[i]->m_centerOfMassLocal);
    position.setAdd4(position, offset);
    target.m_position.set4(position);
    target.m_rotation.m_vec.set4(rotation.m_vec);
    target.m_velocity.set4(hkQuadRealZero);
  }
}

// FUNCTION: 00b45780
void applyKeyFrame(hkReal deltaTime, const KeyFrameData& kf, const BodyData& body, const ControlData* palette, hkReal* errorOut)
{
  hkLocalBuffer<Output> output(body.m_numRigidBodies);
  computeDesiredState(kf.m_desiredPoseLocalSpace, body, palette, kf.m_worldFromModel, output.begin());

  const hkReal invDeltaTime = 1.0f / deltaTime;

  for (int i = 0; i < body.m_numRigidBodies; i++) {
    const ControlData& c = body.m_controlDataIndices ? palette[body.m_controlDataIndices[i]] : palette[0];
    hkpRigidBody* rb = body.m_rigidBodies[i];
    const hkReal damping = 1.0f - c.m_velocityDamping;
    WorkElem& w = kf.m_internalReferencePose[i];
    Output& o = output[i];

    // linear
    {
      hkVector4 posError; posError.setSub4(o.m_position, rb->m_centerOfMass); posError.mul4(invDeltaTime);
      hkVector4 desiredVel; desiredVel.setSub4(o.m_position, w.m_prevPosition);
      w.m_prevPosition.set4(o.m_position);
      desiredVel.mul4(invDeltaTime);
      hkVector4 accel; accel.setSub4(desiredVel, w.m_prevLinearVelocity);
      w.m_prevLinearVelocity.set4(desiredVel);

      hkVector4 cur = rb->getLinearVelocity();
      hkVector4 newVel; newVel.setMul4(damping, cur);
      newVel.addMul4(c.m_accelerationGain, accel);
      desiredVel.sub4(newVel);
      hkVector4 t; t.setMul4(c.m_velocityGain, desiredVel);
      newVel.add4(t);
      posError.sub4(newVel);
      hkVector4 t2; t2.setMul4(c.m_positionGain, posError);
      clampVectorLength(t2, c.m_positionMaxLinearVelocity);
      newVel.add4(t2);

      if (c.m_snapGain != 0.0f) {
        hkVector4 com; setRotatedDir(com, o.m_worldFromBody.m_rotation, rb->m_centerOfMassLocal);
        com.setAdd4(o.m_worldFromBody.m_translation, com);
        hkVector4 snap; snap.setSub4(com, rb->m_centerOfMass); snap.mul4(invDeltaTime);
        snap.sub4(newVel);
        snap.mul4c(c.m_snapGain);
        hkReal maxDist = invDeltaTime * c.m_snapMaxLinearDistance * c.m_snapGain;
        hkReal err = clampVectorLength2(snap, c.m_snapMaxLinearVelocity, maxDist);
        if (errorOut) errorOut[i] = err;
        newVel.add4(snap);
      }
      rb->setLinearVelocity(newVel);
    }

    // angular
    {
      hkVector4 posError; rb->m_rotation.estimateAngle(o.m_rotation, posError); posError.mul4(invDeltaTime);
      hkVector4 desiredVel; w.m_prevRotation.estimateAngle(o.m_rotation, desiredVel);
      w.m_prevRotation.m_vec.set4(o.m_rotation.m_vec);
      desiredVel.mul4(invDeltaTime);
      hkVector4 accel; accel.setSub4(desiredVel, w.m_prevAngularVelocity);
      w.m_prevAngularVelocity.set4(desiredVel);

      hkVector4 cur = rb->getAngularVelocity();
      hkVector4 newVel; newVel.setMul4(damping, cur);
      newVel.addMul4(c.m_accelerationGain, accel);
      desiredVel.sub4(newVel);
      hkVector4 t; t.setMul4(c.m_velocityGain, desiredVel);
      newVel.add4(t);
      posError.sub4(newVel);
      hkVector4 t2; t2.setMul4(c.m_positionGain, posError);
      clampVectorLength(t2, c.m_positionMaxAngularVelocity);
      newVel.add4(t2);

      if (c.m_snapGain != 0.0f) {
        hkVector4 snap; rb->m_rotation.estimateAngle(o.m_worldFromBody.m_rotation, snap);
        snap.mul4(invDeltaTime);
        snap.sub4(newVel);
        snap.mul4(c.m_snapGain);
        hkReal maxDist = invDeltaTime * c.m_snapMaxAngularDistance * c.m_snapGain;
        hkReal err = clampVectorLength2(snap, c.m_snapMaxAngularVelocity, maxDist);
        if (errorOut) errorOut[i] += err;
        newVel.add4(snap);
      }
      rb->setAngularVelocity(newVel);
    }
  }
}
