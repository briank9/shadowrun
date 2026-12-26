// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Counts the steps of a body and tells at every fourth and sixteenth one whether it has moved less than the limits since the last check.
// NAME: hkRigidMotionUtil_checkDeactivation
typedef float hkReal;
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
    x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
  }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline hkReal lengthSquared4() const { return x * x + y * y + z * z + w * w; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
};

struct hkHalf {
  short m_value;
  __forceinline operator hkReal() const {
    union { int i; float f; } u;
    u.i = int(m_value) << 16;
    return u.f;
  }
};

struct DeactivationInfo {
  int pad_0[0x14 / 4];
  hkReal m_maxDistSqrd[2];
  hkHalf m_maxRotSqrd[2];
};


struct SolverInfoView {
  char pad_0[0x64];
  DeactivationInfo m_deactivationInfo[4];
  char pad_e4[0x13d - 0xe4];
  hkUint8 m_deactivationNumInactiveFramesSelectFlag[2];
};

hkUint32 hkPackQuaternion(const hkVector4* q);   // 0xb3f0e0 (cdecl)

struct hkpMotion {
  int pad_0[2];
  char pad_8;
  hkUint8 m_deactivationIntegrateCounter;
  hkUint16 m_deactivationNumInactiveFrames[2];
  char pad_e[2];
  hkVector4 pad_10[4];
  hkVector4 m_centerOfMass0;
  hkVector4 m_centerOfMass1;
  hkVector4 m_rotation0;
  hkVector4 m_rotation1;
  hkVector4 m_centerShift;
  hkVector4 m_deltaAngle;
  hkReal m_objectRadius;
  int pad_b4[(0xc4 - 0xb4) / 4];
  hkUint16 m_deactivationClass;
  hkUint16 pad_c6;
  hkUint32 m_deactivationRefOrientation[2];
  int pad_d0[(0xe0 - 0xd0) / 4];
  hkVector4 m_linearVelocity;
  hkVector4 m_angularVelocity;
  hkVector4 m_deactivationRefPosition[2];

  void setDeactivationFrames(int j, hkUint8 flag);   // 0xad5530
};

template <class T> __forceinline T hkMin2(T a, T b) { return a < b ? a : b; }
template <class T> __forceinline T hkMax2(T a, T b) { return a > b ? a : b; }

// FUNCTION: 00ad8eb0
int hkRigidMotionUtilCheckDeactivation(const SolverInfoView& si, hkpMotion* motion) {
  int c = motion->m_deactivationIntegrateCounter + 1;
  motion->m_deactivationIntegrateCounter = hkUint8(c);
  if (c & 3) goto END;
  {
    int j;
    if (c & 0xf) {
      j = 0;
    } else {
      if (c == 0x100) {
        motion->m_deactivationIntegrateCounter = 0xff;
        goto END;
      }
      motion->m_deactivationIntegrateCounter = 0;
      j = 1;
    }
    {
      hkReal r0 = motion->m_objectRadius;
      hkReal radius = (1.0 < r0) ? 1.0f : r0;
      hkReal e = radius * radius * motion->m_angularVelocity.lengthSquared3() + motion->m_linearVelocity.lengthSquared3();
      hkReal& refE = motion->m_deactivationRefPosition[j].w;
      refE = hkMax2(refE, e);
    }
    const hkVector4& rot = motion->m_rotation1;
    hkVector4& refPos = motion->m_deactivationRefPosition[j];
    hkVector4 diff;
    diff.setSub4(refPos, motion->m_centerOfMass1);
    const DeactivationInfo& di = si.m_deactivationInfo[motion->m_deactivationClass];
    bool moved = false;
    if (diff.lengthSquared3() > di.m_maxDistSqrd[j]) {
      moved = true;
    } else {
      hkUint32 o = motion->m_deactivationRefOrientation[j];
      const hkReal K = 0.00859375f;
      hkVector4 q;
      q.set(hkReal(int((o & 0xff) - 0x80) * K), hkReal(int(((o >> 8) & 0xff) - 0x80) * K),
            hkReal(int(((o >> 16) & 0xff) - 0x80) * K), hkReal(K * int((o >> 24) - 0x80)));
      hkVector4 d2;
      d2.setSub4(q, rot);
      if (d2.lengthSquared4() > hkReal(di.m_maxRotSqrd[j]))
        moved = true;
    }
    if (moved) {
      hkUint16& f = motion->m_deactivationNumInactiveFrames[j];
      f = hkUint16(((si.m_deactivationNumInactiveFramesSelectFlag[j] << 7) | (f & 0x7f)) << 7);
      hkVector4 p = motion->m_centerOfMass1;
      refPos.x = p.x;
      refPos.y = p.y;
      refPos.z = p.z;
      refPos.w = 0.0f;
      motion->m_deactivationRefOrientation[j] = hkPackQuaternion(&rot);
    } else {
      motion->setDeactivationFrames(j, si.m_deactivationNumInactiveFramesSelectFlag[j]);
    }
  }
END:
  int a = motion->m_deactivationNumInactiveFrames[1] & 0x7f;
  int b = motion->m_deactivationNumInactiveFrames[0] & 0x7f;
  return hkMax2(b, a);
}
