// STATUS: MATCH
// DOES: [Havok] Applies the damping to the velocities of each body and fills the solver's velocity accumulators (masses, velocities, centre of mass, rotation), with special cases for sphere, keyframed and fixed bodies.
// FLAGS: /O2 /Gy /GS-
// Stock Havok 4.5: hkRigidMotionUtilApplyForcesAndBuildAccumulators (hkpRigidMotionUtil.cpp).
typedef float hkReal;
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;

struct hkSR { float m_real; __forceinline hkSR() {} __forceinline hkSR(float r) : m_real(r) {} __forceinline operator float() const { return m_real; } };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline hkReal operator()(int i) const { return (&x)[i]; }
  __forceinline void setMul4(hkReal r, const hkVector4& a) { (*this)(0) = r * a(0); (*this)(1) = r * a(1); (*this)(2) = r * a.z; (*this)(3) = r * a.w; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void setZeroF() { w = z = y = x = 0.0f; }
  __forceinline void mul4(const hkSR& s) { const hkReal r = s; setMul4(r, *this); }
  __forceinline void mul4L(const hkSR& s) { const hkReal r = s; x *= r; (*this)(1) = r * y; z *= r; w = r * (*this)(3); }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v(1); z = v.z; w = v(3); }
  __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) { hkReal s = 1.0f - t; x = s * a.x + t * b.x; y = s * a.y + t * b.y; z = s * a(2) + t * b.z; w = s * a.w + t * b.w; }
};

struct hkRotation {
  hkVector4 m_col0, m_col1, m_col2;
  void setTranspose(const hkRotation& r);   // 0xb41340
  __forceinline void setZero() {
    m_col0.setZeroF(); m_col1.setZeroF(); m_col2.setZeroF();
  }
  __forceinline void setIdentity() {
    setZero();
    hkReal* p = &m_col0.y;
    p[-1] = 1.0f; p[4] = 1.0f; p[9] = 1.0f;
  }
};

__forceinline void setRotatedDir(hkVector4& out, const hkRotation& r, const hkVector4& v) {
  hkReal vx = v.x, vy = v.y, vz = v.z;
  out.x = r.m_col0.x * vx + r.m_col1.x * vy + r.m_col2.x * vz;
  out.y = r.m_col0.y * vx + r.m_col1.y * vy + r.m_col2.y * vz;
  out.z = r.m_col0.z * vx + r.m_col1.z * vy + r.m_col2.z * vz;
  out.w = 0.0f;
}

struct hkStepInfo {
  hkReal m_startTime;
  hkReal m_endTime;
  hkReal m_deltaTime;
  hkReal m_invDeltaTime;
};

struct hkMotionState {
  hkRotation m_rotation;          // transform rotation (+0x10 in motion)
  hkVector4 m_translation;
  hkVector4 m_centerOfMass0;      // w = base time
  hkVector4 m_centerOfMass1;      // w = inv delta time
  hkVector4 m_rotation0;
  hkVector4 m_rotation1;
  hkVector4 m_centerOfMassLocal;
  hkVector4 m_deltaAngle;
  hkReal m_objectRadius;
  hkReal pad_c4[2];
  hkReal m_linearDamping;
  hkReal m_angularDamping;
  hkUint16 m_deactivationClass;
  hkUint16 m_deactivationCounter;

  __forceinline hkReal getInterpolationValue(hkReal t) const {
    return (t - m_centerOfMass0.w) * m_centerOfMass1.w;
  }
};

struct hkpMotion {
  void* vfptr;
  int m_refCount;
  hkUint8 m_type;
  char pad_9[7];
  hkMotionState m_motionState;
  hkVector4 m_inertiaAndMassInv;
  hkVector4 m_linearVelocity;
  hkVector4 m_angularVelocity;
};

struct hkBool {
  char m_bool;
  __forceinline hkBool() {}
  __forceinline hkBool(bool b) { m_bool = (char)b; }
  __forceinline hkBool& operator=(bool b) { m_bool = (char)b; return *this; }
  __forceinline operator bool() const { return m_bool != 0; }
};
struct hkpVelocityAccumulator {
  hkUint8 m_type;
  hkBool m_matrixIsIdentity;
  char pad_2[2];
  hkUint32 m_deactivationCounter;
  hkUint32 m_deactivationClass;
  int pad_c;
  hkVector4 m_linearVel;
  hkVector4 m_angularVel;
  hkVector4 m_invMasses;
  hkVector4 m_scratch0;
  hkRotation m_scratch1;
  __forceinline void setFixed() {
    m_type = 1;
    m_matrixIsIdentity = 1;
    m_invMasses.setZero4();
    m_linearVel.setZero4();
    m_angularVel.setZero4();
    m_scratch0.setZero4();
    m_scratch1.setZero();
  }
};

template <class T> __forceinline T hkMax2(T a, T b) { return a > b ? a : b; }

__forceinline void calcCenterOfMassAt(const hkMotionState& ms, hkReal t, hkVector4& out) {
  const hkVector4& c0 = ms.m_centerOfMass0; hkReal iv = ms.getInterpolationValue(t); out.setInterpolate4(c0, ms.m_centerOfMass1, iv);
}

__forceinline void applyDamping(const hkStepInfo& info, hkpMotion* motion) {
  hkReal dt = info.m_deltaTime;
  { hkReal d = 1.0f - motion->m_motionState.m_linearDamping * dt; hkReal m = hkMax2(0.0f, d); hkVector4& v = motion->m_linearVelocity; v.mul4L(m); }
  { hkVector4& v = motion->m_angularVelocity; hkReal d = 1.0f - motion->m_motionState.m_angularDamping * dt; hkReal m = hkMax2(0.0f, d); v.mul4(m); }
}

// FUNCTION: 00ad7790
extern "C" hkpVelocityAccumulator* hkRigidMotionUtilApplyForcesAndBuildAccumulators(
    const hkStepInfo& info, hkpMotion* const* motions, int numMotions, int motionOffset,
    hkpVelocityAccumulator* accumulatorsOut) {
  for (int i = numMotions - 1; i >= 0; motions++, accumulatorsOut++, i--) {
    __declspec(align(16)) hkpMotion* motion = (hkpMotion*)((char*)motions[0] + motionOffset);
    switch (motion->m_type) {
    case 0:
    case 4:
    case 5:
    case 8: {
      applyDamping(info, motion);
      
      accumulatorsOut->m_scratch1.setTranspose(motion->m_motionState.m_rotation);
      accumulatorsOut->m_type = 0;
      accumulatorsOut->m_invMasses = motion->m_inertiaAndMassInv;
      accumulatorsOut->m_linearVel = motion->m_linearVelocity;
      calcCenterOfMassAt(motion->m_motionState, info.m_startTime, accumulatorsOut->m_scratch0);
      setRotatedDir(accumulatorsOut->m_angularVel, accumulatorsOut->m_scratch1, motion->m_angularVelocity);
      accumulatorsOut->m_matrixIsIdentity = 0;
      accumulatorsOut->m_deactivationClass = motion->m_motionState.m_deactivationClass;
      accumulatorsOut->m_deactivationCounter = motion->m_motionState.m_deactivationCounter;
      break;
    }
    case 2:
    case 3: {
      applyDamping(info, motion);
      
      accumulatorsOut->m_type = 0;
      accumulatorsOut->m_invMasses = motion->m_inertiaAndMassInv;
      calcCenterOfMassAt(motion->m_motionState, info.m_startTime, accumulatorsOut->m_scratch0);
      accumulatorsOut->m_angularVel = motion->m_angularVelocity;
      accumulatorsOut->m_linearVel = motion->m_linearVelocity;
      accumulatorsOut->m_scratch1.setIdentity();
      accumulatorsOut->m_matrixIsIdentity = 1;
      accumulatorsOut->m_deactivationClass = motion->m_motionState.m_deactivationClass;
      accumulatorsOut->m_deactivationCounter = motion->m_motionState.m_deactivationCounter;
      break;
    }
    case 7: {
      hkpVelocityAccumulator& acc = *accumulatorsOut;
      acc.m_type = 1;
      acc.m_matrixIsIdentity = 1;
      acc.m_invMasses.setZero4();
      acc.m_linearVel.setZero4();
      acc.m_angularVel.setZero4();
      acc.m_scratch0.setZero4();
      acc.m_scratch1.setZero();
      break;
    }
    case 6: {
      accumulatorsOut->m_type = 1;
      accumulatorsOut->m_invMasses.setZero4();
      accumulatorsOut->m_scratch0 = motion->m_motionState.m_centerOfMass1;
      accumulatorsOut->m_angularVel = motion->m_angularVelocity;
      accumulatorsOut->m_linearVel = motion->m_linearVelocity;
      accumulatorsOut->m_scratch1.setIdentity();
      accumulatorsOut->m_matrixIsIdentity = 1;
      break;
    }
    }
  }
  return accumulatorsOut;
}
