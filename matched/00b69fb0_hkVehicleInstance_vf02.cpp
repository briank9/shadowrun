// STATUS: 51.8% full translation of Havok 4.5 applyAction, exact frame 0x564, 8060 of 8062 bytes; left: x87 order in the velocity clamp and the axle sums
// DOES: [Physics] Runs one simulation step of a vehicle: wheel contacts, steering, engine, gears, brakes, suspension, air drag and tire friction.
// NAME: hkpVehicleInstance::applyAction
// FUNCTION: 0x00b69fb0
// FLAGS: /O2 /Gy /GS-
// Havok 4.5 hkVehicleInstance::applyAction (whole vehicle step, x87).
#include <math.h>

typedef float hkReal;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkMonitorTls;       // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls;  // 0x195b754

struct TimerEntry { const char* name; unsigned int time; unsigned int pad; };
struct hkMonitorStream {
  int pad0;
  TimerEntry* cur;
  int pad8;
  TimerEntry* end;
};
// INLINE ASM: Havok timer (rdtsc time stamp in the macro below)
#define HK_TIMER(NAME) { \
    hkMonitorStream* stream = (hkMonitorStream*)TlsGetValue(g_hkMonitorTls); \
    TimerEntry* cmd = stream->cur; \
    if (cmd < stream->end) { \
      cmd->name = NAME; \
      unsigned tsc; __asm { __asm rdtsc __asm mov tsc, eax } cmd->time = tsc; \
      stream->cur = cmd + 1; \
    } \
  }

struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  char pad_4[0x1c];
  char* m_stackCurrent;                                // +0x20
  char pad_24[4];
  char* m_stackBase;                                   // +0x28
  char* m_stackEnd;                                    // +0x2c
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
  __forceinline void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    char* current = m_stackCurrent;
    char* next = current + nbytes;
    if (next <= m_stackEnd) {
      m_stackCurrent = next;
      return current;
    }
    return onStackOverflow(nbytes);
  }
  __forceinline void deallocateStack(void* p) {
    m_stackCurrent = (char*)p;
    if (p == m_stackBase) onStackUnderflow(p);
  }
};
template <typename T> __forceinline T* hkAllocateStack(int n) {
  return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}

void hkArrayUtil_reserve(void* array, int numElem, int sizeElem);   // 0xa4dbe0

template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  __forceinline int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline int getSize() const { return m_size; }
  __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
  __forceinline void reserve(int n) {
    const int cap = getCapacity();
    if (cap < n) {
      int cap2 = 2 * cap;
      int newSize = (n < cap2) ? cap2 : n;
      hkArrayUtil_reserve(this, newSize, sizeof(T));
    }
  }
  __forceinline void setSize(int n) { reserve(n); m_size = n; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline const T& operator[](int i) const { return m_data[i]; }
  __forceinline T* begin() { return m_data; }
};
template <typename T, int N> struct hkInplaceArray : public hkArray<T> {
  T m_storage[N];
  __forceinline hkInplaceArray() {
    this->m_data = m_storage;
    this->m_size = 0;
    this->m_capacityAndFlags = N | hkArray<T>::DONT_DEALLOCATE_FLAG;
  }
};

static __forceinline hkReal hkMath_sqrt(hkReal r) { return (hkReal)sqrt(r); }

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
  __forceinline void setMul4(hkReal s, const hkVector4& a) { const hkReal& rs = s; const double r = rs; x = hkReal(r * a.x); y = hkReal(r * a.y); z = hkReal(r * a.z); w = hkReal(r * a.w); }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void mul4(hkReal s) { const hkReal& rs = s; const double r = rs; x = hkReal(x * r); y = hkReal(y * r); z = hkReal(z * r); w = hkReal(w * r); }
  __forceinline void mul4(const hkVector4& a) { x = a.x * x; y = a.y * y; z = a.z * z; w = a.w * w; }
  __forceinline void add4(const hkVector4& a) { x = a.x + x; y = a.y + y; z = a.z + z; w = a.w + w; }
  __forceinline void addMul4(hkReal s, const hkVector4& a) { const hkReal& rs = s; const double r = rs; x = hkReal(x + r * a.x); y = hkReal(y + r * a.y); z = hkReal(z + r * a.z); w = hkReal(w + r * a.w); }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setSub4d(const hkVector4& a, const hkVector4& b) {
    const double bx = b.x; x = hkReal(a.x - bx); const double by = b.y; y = hkReal(a.y - by);
    const double bz = b.z; z = hkReal(a.z - bz); const double bw = b.w; w = hkReal(a.w - bw);
  }
  __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
  __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
    x = a.x < b.x ? a.x : b.x; y = a.y < b.y ? a.y : b.y; z = a.z < b.z ? a.z : b.z; w = a.w < b.w ? a.w : b.w;
  }
  __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
    x = a.x > b.x ? a.x : b.x; y = a.y > b.y ? a.y : b.y; z = a.z > b.z ? a.z : b.z; w = a.w > b.w ? a.w : b.w;
  }
  __forceinline void setCrossB(const hkVector4& v1, const hkVector4& v2) {
    const double bz = v2.z, ay = v1.y, by = v2.y, az = v1.z;
    x = hkReal(ay * bz - az * by);
    const double bx = v2.x, ax = v1.x;
    y = hkReal(az * bx - ax * bz);
    z = hkReal(ax * by - ay * bx);
    w = 0.0f;
  }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const double ay = v1.y, bz = v2.z, az = v1.z, by = v2.y;
    x = hkReal(ay * bz - az * by);
    const double bx = v2.x, ax = v1.x;
    y = hkReal(az * bx - ax * bz);
    z = hkReal(ax * by - ay * bx);
    w = 0.0f;
  }
  __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline hkReal lengthSquared3() const { const double b = y, a = x, c = z; return hkReal(b * b + a * a + c * c); }
  __forceinline hkReal lengthSquared4() const { return x * x + y * y + z * z + w * w; }
  __forceinline hkReal length3() const { return hkMath_sqrt(lengthSquared3()); }
  __forceinline void normalize3() {
    const double b = y, a = x, c = z;
    const hkReal lsq = hkReal(b * b + a * a + c * c);
    hkReal inv;
    if (lsq != 0.0f) inv = 1.0f / hkMath_sqrt(lsq);
    else inv = 0.0f;
    const double r = inv;
    x = hkReal(a * r); y = hkReal(b * r); z = hkReal(c * r); w = hkReal(w * r);
  }
  __forceinline void normalize4() {
    const double a = x, b = y, c = z, d = w;
    const hkReal lsq = hkReal(b * b + a * a + c * c + d * d);
    hkReal inv;
    if (lsq != 0.0f) inv = 1.0f / hkMath_sqrt(lsq);
    else inv = 0.0f;
    const double r = inv;
    x = hkReal(a * r); y = hkReal(b * r); z = hkReal(c * r); w = hkReal(d * r);
  }
  void setRotatedDir(const struct hkRotation& r, const hkVector4& v);   // 0xb3c0c0
  __forceinline void _setRotatedDir(const struct hkRotation& r, const hkVector4& v);
  __forceinline void _setRotatedInverseDir(const struct hkRotation& r, const hkVector4& v);
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& v);
};
extern const hkVector4 g_hkQuadMinusHalf;   // 0xfeafd0

struct hkRotation { hkVector4 m_col0, m_col1, m_col2; };
struct hkTransform { hkRotation m_rotation; hkVector4 m_translation; };
struct hkQuaternion { hkVector4 m_vec; };

__forceinline void hkVector4::_setRotatedDir(const hkRotation& r, const hkVector4& v) {
  const double v1 = v.y; const double v0 = v.x; const double v2 = v.z;
  x = hkReal(r.m_col0.x * v0 + r.m_col1.x * v1 + r.m_col2.x * v2);
  y = hkReal(r.m_col0.y * v0 + r.m_col1.y * v1 + r.m_col2.y * v2);
  z = hkReal(r.m_col0.z * v0 + r.m_col1.z * v1 + r.m_col2.z * v2);
  w = 0.0f;
}
__forceinline void hkVector4::_setRotatedInverseDir(const hkRotation& r, const hkVector4& v) {
  const hkReal f0 = v.x, f1 = v.y, f2 = v.z;
  const hkReal& g0 = f0; const hkReal& g1 = f1; const hkReal& g2 = f2;
  const double v1 = g1; const double v0 = g0; const double v2 = g2;
  x = hkReal(r.m_col0.x * v0 + r.m_col0.y * v1 + r.m_col0.z * v2);
  y = hkReal(r.m_col1.x * v0 + r.m_col1.y * v1 + r.m_col1.z * v2);
  z = hkReal(r.m_col2.x * v0 + r.m_col2.y * v1 + r.m_col2.z * v2);
  w = 0.0f;
}
__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction) {
  const hkReal qreal = quat.m_vec.w;
  const double qd = qreal;
  hkVector4 minusHalf = g_hkQuadMinusHalf;
  const double q2 = qd * qd;
  hkVector4 q2minus1;
  q2minus1.x = hkReal(minusHalf.x + q2); q2minus1.y = hkReal(minusHalf.y + q2); q2minus1.z = hkReal(minusHalf.z + q2); q2minus1.w = hkReal(minusHalf.w + q2);
  hkVector4 ret;
  const double dx = direction.x; ret.x = hkReal(dx * q2minus1.x);
  const double dy = direction.y; ret.y = hkReal(dy * q2minus1.y);
  const double dz = direction.z; ret.z = hkReal(dz * q2minus1.z); ret.w = direction.w * q2minus1.w;
  const double qy = quat.m_vec.y, qx = quat.m_vec.x, qz = quat.m_vec.z;
  const hkReal imagDotDir = hkReal(qx * dx + qy * dy + qz * dz);
  const hkReal& idr = imagDotDir;
  const double id = idr;
  ret.x = hkReal(ret.x + id * qx); ret.y = hkReal(ret.y + id * qy); ret.z = hkReal(ret.z + id * qz); ret.w = hkReal(ret.w + id * quat.m_vec.w);
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.m_vec, direction);
  ret.addMul4(qreal, imagCrossDir);
  setAdd4(ret, ret);
}

struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };

struct hkMotionV {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void setLinearVelocity(const hkVector4& v);                 // 0x3c
  virtual void setAngularVelocity(const hkVector4& v);                // 0x40
  virtual void applyLinearImpulse(const hkVector4& imp);              // 0x44
  virtual void applyPointImpulse(const hkVector4& imp, const hkVector4& p);  // 0x48
  virtual void applyAngularImpulse(const hkVector4& imp);             // 0x4c
  virtual void v14();
  virtual void applyForce(const hkReal deltaTime, const hkVector4& force);   // 0x54
};
struct hkMotionState {
  hkTransform m_transform;           // +0x00
  hkVector4 m_centerOfMass0;         // +0x40
  hkVector4 m_centerOfMass1;         // +0x50
  hkQuaternion m_rotation0;          // +0x60
  hkQuaternion m_rotation1;          // +0x70
  hkVector4 m_centerOfMassLocal;     // +0x80
  hkVector4 m_deltaAngle;            // +0x90
};
struct hkMotion {
  void* vtbl;
  __forceinline const hkMotionState& getMotionState() const { return *(const hkMotionState*)&m_transform; }
  __forceinline hkMotionV* v() { return (hkMotionV*)this; }
  __forceinline void setLinearVelocity(const hkVector4& a) { v()->setLinearVelocity(a); }
  __forceinline void setAngularVelocity(const hkVector4& a) { v()->setAngularVelocity(a); }
  __forceinline void applyLinearImpulse(const hkVector4& a) { v()->applyLinearImpulse(a); }
  __forceinline void applyPointImpulse(const hkVector4& a, const hkVector4& p) { v()->applyPointImpulse(a, p); }
  __forceinline void applyAngularImpulse(const hkVector4& a) { v()->applyAngularImpulse(a); }
  __forceinline void applyForce(const hkReal dt, const hkVector4& a) { v()->applyForce(dt, a); }
  char pad_04[4];
  unsigned char m_type;              // +0x08
  char pad_09[7];
  hkTransform m_transform;           // +0x10
  hkVector4 m_centerOfMass0;         // +0x50
  hkVector4 m_centerOfMass1;         // +0x60
  hkQuaternion m_rotation0;          // +0x70
  hkQuaternion m_rotation1;          // +0x80
  hkVector4 m_centerOfMassLocal;     // +0x90
  hkVector4 m_deltaAngle;            // +0xa0
  char pad_b0[0x20];
  hkVector4 m_inertiaAndMassInv;     // +0xd0
  hkVector4 m_linearVelocity;        // +0xe0
  hkVector4 m_angularVelocity;       // +0xf0
  hkReal getMass() const;            // 0xaa3900
};

struct hkRigidBody {
  char pad_00[0xa0];
  hkMotion m_motion;                 // +0xa0
  void activate();                   // 0xac27d0
  __forceinline hkMotion* getRigidMotion() { return &m_motion; }
  __forceinline const hkTransform& getTransform() const { return m_motion.m_transform; }
  __forceinline const hkVector4& getLinearVelocity() const { return m_motion.m_linearVelocity; }
  __forceinline hkReal getMass() const { return m_motion.getMass(); }
  __forceinline hkReal getMassInv() const { return m_motion.m_inertiaAndMassInv.w; }
  __forceinline int getMotionType() const { return m_motion.m_type; }
  __forceinline void applyPointImpulse(const hkVector4& imp, const hkVector4& p) {
    activate();
    getRigidMotion()->applyPointImpulse(imp, p);
  }
};

struct hkStepInfo { hkReal m_startTime; hkReal m_endTime; hkReal m_deltaTime; hkReal m_invDeltaTime; };
struct hkVehicleStepInfo { hkReal m_deltaTime; hkReal m_invDeltaTime; };

struct hkVelocityAccumulator {
  unsigned char m_type;
  unsigned char m_matrixIsIdentity;
  char pad_02[14];
  hkVector4 m_linearVel;             // +0x10
  hkVector4 m_angularVel;            // +0x20
  hkVector4 m_invMasses;             // +0x30
  hkVector4 m_scratch;               // +0x40
  hkRotation m_coreFromWorldMatrix;  // +0x50
  hkVelocityAccumulator& operator=(const hkVelocityAccumulator& a);  // 0xad4a70
  __forceinline void setFixed() {
    m_type = 1;
    m_matrixIsIdentity = 1;
    m_invMasses.setZero4();
    m_linearVel.setZero4();
    m_angularVel.setZero4();
    m_scratch.setZero4();
    m_coreFromWorldMatrix.m_col0.x = 0.0f; m_coreFromWorldMatrix.m_col0.y = 0.0f;
    m_coreFromWorldMatrix.m_col0.z = 0.0f; m_coreFromWorldMatrix.m_col0.w = 0.0f;
    m_coreFromWorldMatrix.m_col1.x = 0.0f; m_coreFromWorldMatrix.m_col1.y = 0.0f;
    m_coreFromWorldMatrix.m_col1.z = 0.0f; m_coreFromWorldMatrix.m_col1.w = 0.0f;
    m_coreFromWorldMatrix.m_col2.x = 0.0f; m_coreFromWorldMatrix.m_col2.y = 0.0f;
    m_coreFromWorldMatrix.m_col2.z = 0.0f; m_coreFromWorldMatrix.m_col2.w = 0.0f;
  }
};

void hkRigidMotionUtilBuildAccumulators(const hkStepInfo& info, hkMotion* const* motions, int numMotions,
                                        int accumulatorsBase, hkVelocityAccumulator* accumulatorsOut);  // 0xad7790

struct hkVehicleFrictionSolverAxleParams {
  hkVector4 m_contactPointWs;                          // +0x00
  hkVector4 m_constraintNormalWs;                      // +0x10
  hkVector4 m_forwardDirWs;                            // +0x20
  hkVelocityAccumulator* m_groundObject;               // +0x30
  hkVelocityAccumulator* m_groundObjectAtLastIntegration;  // +0x34
  hkReal m_frictionCoefficient;                        // +0x38
  hkReal m_viscosityFrictionCoefficient;               // +0x3c
  hkReal m_maxFrictionCoefficient;                     // +0x40
  hkReal m_wheelDownForce;                             // +0x44
  hkReal m_forwardForce;                               // +0x48
  hkReal m_slipVelocityFactor;                         // +0x4c
  bool m_wheelFixed;                                   // +0x50
  __forceinline void initialize() {
    m_contactPointWs.setZero4();
    m_constraintNormalWs.setZero4();
    m_forwardDirWs.setZero4();
    m_frictionCoefficient = 0.0f;
    m_viscosityFrictionCoefficient = 0.0f;
    m_maxFrictionCoefficient = 0.0f;
    m_wheelDownForce = 0.0f;
    m_forwardForce = 0.0f;
    m_wheelFixed = false;
    m_slipVelocityFactor = 0.0f;
    m_groundObject = 0;
    m_groundObjectAtLastIntegration = 0;
  }
};

struct hkVehicleFrictionSolverParams {
  hkVehicleFrictionSolverAxleParams m_axleParams[2];   // +0x00
  hkReal m_maxVelocityForPositionalFriction;           // +0xc0
  hkVelocityAccumulator m_chassis;                     // +0xd0
  hkVelocityAccumulator m_chassisAtLastIntegration;    // +0x150
};

struct hkVehicleFrictionDescription { char pad[0xd0]; };
struct hkVehicleFrictionStatus {
  struct AxisStatus {
    hkReal m_forward_slip_velocity, m_side_slip_velocity, m_skid_energy_density, m_side_force;
    hkReal m_delayed_forward_impulse, m_sideRhs, m_forwardRhs, m_relativeSideForce, m_relativeForwardForce;
  };
  AxisStatus m_axis[2];
};

void hkVehicleFrictionApplyVehicleFriction(const hkVehicleStepInfo& stepInfo, const hkVehicleFrictionDescription& descr,
                                           hkVehicleFrictionSolverParams& params, hkVehicleFrictionStatus& status);  // 0xc1f810

struct hkVehicleData {
  struct WheelComponentParams {
    hkReal m_radius, m_mass, m_width, m_friction, m_viscosityFriction, m_maxFriction, m_slipAngle;
    hkReal m_forceFeedbackMultiplier, m_maxContactBodyAcceleration;
    signed char m_axle;
  };
  char pad_00[0x10];
  hkVector4 m_gravity;                                 // +0x10
  signed char m_numWheels;                             // +0x20
  char pad_21[0xf];
  hkRotation m_chassisOrientation;                     // +0x30
  char pad_60[0xc];
  hkReal m_extraTorqueFactor;                          // +0x6c
  hkReal m_maxVelocityForPositionalFriction;           // +0x70
  char pad_74[0x14];
  hkArray<WheelComponentParams> m_wheelParams;         // +0x88
  hkArray<signed char> m_numWheelsPerAxle;             // +0x94
  hkVehicleFrictionDescription m_frictionDescription;  // +0xa0
  hkVector4 m_chassisFrictionInertiaInvDiag;           // +0x170
};

class hkVehicleInstance;

struct hkVehicleWheelCollide {
  struct CollisionDetectionWheelOutput {
    hkContactPoint m_contactPoint;
    hkReal m_contactFriction;
    hkRigidBody* m_contactBody;
    unsigned int m_contactShapeKey;
    hkReal m_currentSuspensionLength;
    hkReal m_suspensionRelativeVelocity;
    hkReal m_clippedInvContactDotSuspension;
    char pad[8];
  };
  virtual void v0(); virtual void v1();
  virtual void collideWheels(const hkReal deltaTime, hkVehicleInstance* vehicle, CollisionDetectionWheelOutput* cdInfoOut);
};
struct hkVehicleDriverInputStatus;
struct hkVehicleDriverInput {
  struct FilteredDriverInputOutput {
    hkReal m_acceleratorPedalInput, m_brakePedalInput, m_steeringWheelInput;
    bool m_handbrakeOn;
    bool m_tryingToReverse;
  };
  virtual void v0(); virtual void v1();
  virtual void calcDriverInput(const hkReal deltaTime, const hkVehicleInstance* vehicle, const hkVehicleDriverInputStatus* deviceStatus, FilteredDriverInputOutput& out);
};
struct hkVehicleSteering {
  struct SteeringAnglesOutput {
    hkReal m_mainSteeringAngle;
    hkArray<hkReal> m_wheelsSteeringAngle;
  };
  virtual void v0(); virtual void v1();
  virtual void calcSteering(const hkReal deltaTime, const hkVehicleInstance* vehicle, const hkVehicleDriverInput::FilteredDriverInputOutput& in, SteeringAnglesOutput& out);
};
struct hkVehicleTransmission {
  struct TransmissionOutput {
    hkReal m_transmissionRPM;
    hkReal m_mainTransmittedTorque;
    hkReal* m_wheelsTransmittedTorque;
    signed char m_numWheelsTramsmittedTorque;
    bool m_isReversing;
    signed char m_currentGear;
    bool m_delayed;
    hkReal m_clutchDelayCountdown;
  };
  virtual void v0(); virtual void v1();
  virtual void calcTransmission(const hkReal deltaTime, const hkVehicleInstance* vehicle, TransmissionOutput& out);
};
struct hkVehicleEngine {
  struct EngineOutput { hkReal m_torque; hkReal m_rpm; };
  virtual void v0(); virtual void v1();
  virtual void calcEngineInfo(const hkReal deltaTime, const hkVehicleInstance* vehicle, const hkVehicleDriverInput::FilteredDriverInputOutput& in,
                              const hkVehicleTransmission::TransmissionOutput& tr, EngineOutput& out);
};
struct hkVehicleBrake {
  struct WheelBreakingOutput {
    hkArray<hkReal> m_brakingTorque;
    hkArray<bool> m_isFixed;
    hkReal m_wheelsTimeSinceMaxPedalInput;
  };
  virtual void v0(); virtual void v1();
  virtual void calcBreakingInfo(const hkReal deltaTime, const hkVehicleInstance* vehicle, const hkVehicleDriverInput::FilteredDriverInputOutput& in, WheelBreakingOutput& out);
};
struct hkVehicleSuspension {
  struct SuspensionWheelParameters { hkVector4 m_hardpointCs; hkVector4 m_directionCs; hkReal m_length; };
  virtual void v0(); virtual void v1();
  virtual void calcSuspension(const hkReal deltaTime, const hkVehicleInstance* vehicle, const hkVehicleWheelCollide::CollisionDetectionWheelOutput* cdInfo, hkReal* suspensionForceOut);
  int pad_04;
  hkArray<SuspensionWheelParameters> m_wheelParams;    // +0x08
};
struct hkVehicleAerodynamics {
  struct AerodynamicsDragOutput { hkVector4 m_aerodynamicsForce; hkVector4 m_aerodynamicsTorque; };
  virtual void v0(); virtual void v1();
  virtual void calcAerodynamics(const hkReal deltaTime, const hkVehicleInstance* vehicle, AerodynamicsDragOutput& out);
};
struct hkVehicleVelocityDamper {
  virtual void v0(); virtual void v1();
  virtual void applyVelocityDamping(const hkReal deltaTime, hkVehicleInstance& vehicle);
};

class hkVehicleInstance {
public:
  struct WheelInfo {
    hkContactPoint m_contactPoint;          // +0x00
    hkReal m_contactFriction;               // +0x20
    hkRigidBody* m_contactBody;             // +0x24
    unsigned int m_contactShapeKey;         // +0x28
    hkVector4 m_hardPointWs;                // +0x30
    hkVector4 m_rayEndPointWs;              // +0x40
    hkReal m_currentSuspensionLength;       // +0x50
    hkVector4 m_suspensionDirectionWs;      // +0x60
    hkVector4 m_spinAxisCs;                 // +0x70
    hkVector4 m_spinAxisWs;                 // +0x80
    hkQuaternion m_steeringOrientationCs;   // +0x90
    hkReal m_spinVelocity;                  // +0xa0
    hkReal m_spinAngle;                     // +0xa4
    hkReal m_skidEnergyDensity;             // +0xa8
    hkReal m_sideForce;                     // +0xac
    hkReal m_forwardSlipVelocity;           // +0xb0
    hkReal m_sideSlipVelocity;              // +0xb4
  };

  virtual void v00(); virtual void v01(); virtual void v02();
  virtual void applyAction(const hkStepInfo& stepInfo);
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void handleFixedGroundAccum(hkRigidBody* ground, hkVelocityAccumulator& accum);   // 0x30

  __forceinline hkRigidBody* getChassis() const { return m_entity; }
  void updateWheelsHardPoints(const hkTransform& carTransform);   // 0xb694b0

  char pad_04[0x14];
  hkRigidBody* m_entity;                         // +0x18
  hkVehicleData* m_data;                         // +0x1c
  hkVehicleDriverInput* m_driverInput;           // +0x20
  hkVehicleSteering* m_steering;                 // +0x24
  hkVehicleEngine* m_engine;                     // +0x28
  hkVehicleTransmission* m_transmission;         // +0x2c
  hkVehicleBrake* m_brake;                       // +0x30
  hkVehicleSuspension* m_suspension;             // +0x34
  hkVehicleAerodynamics* m_aerodynamics;         // +0x38
  hkVehicleWheelCollide* m_wheelCollide;         // +0x3c
  void* m_tyreMarks;                             // +0x40
  hkVehicleVelocityDamper* m_velocityDamper;     // +0x44
  hkArray<WheelInfo> m_wheelsInfo;               // +0x48
  hkVehicleFrictionStatus m_frictionStatus;      // +0x54
  hkVehicleDriverInputStatus* m_deviceStatus;    // +0x9c
  hkArray<bool> m_isFixed;                       // +0xa0
  hkReal m_wheelsTimeSinceMaxPedalInput;         // +0xac
  bool m_tryingToReverse;                        // +0xb0
  hkReal m_torque;                               // +0xb4
  hkReal m_rpm;                                  // +0xb8
  hkReal m_mainSteeringAngle;                    // +0xbc
  hkArray<hkReal> m_wheelsSteeringAngle;         // +0xc0
  bool m_isReversing;                            // +0xcc
  signed char m_currentGear;                     // +0xcd
  bool m_delayed;                                // +0xce
  hkReal m_clutchDelayCountdown;                 // +0xd0
};

// FUNCTION: 0x00b69fb0
void hkVehicleInstance::applyAction(const hkStepInfo& stepInfo)
{
  const hkReal deltaTime = stepInfo.m_deltaTime;
  HK_TIMER("TtVehicle");

  const hkTransform& carTransform = getChassis()->getTransform();
  updateWheelsHardPoints(carTransform);

  //
  // Wheel collide
  //
  hkVehicleWheelCollide::CollisionDetectionWheelOutput* cdInfo =
      hkAllocateStack<hkVehicleWheelCollide::CollisionDetectionWheelOutput>(m_data->m_numWheels);
  m_wheelCollide->collideWheels(deltaTime, this, cdInfo);

  {
    for (int w_it = 0; w_it < m_wheelsInfo.getSize(); w_it++) {
      const hkVehicleWheelCollide::CollisionDetectionWheelOutput& cd = cdInfo[w_it];
      m_wheelsInfo[w_it].m_currentSuspensionLength = cd.m_currentSuspensionLength;
      m_wheelsInfo[w_it].m_contactPoint = cd.m_contactPoint;
      m_wheelsInfo[w_it].m_contactFriction = cd.m_contactFriction;
      m_wheelsInfo[w_it].m_contactBody = cd.m_contactBody;
      m_wheelsInfo[w_it].m_contactShapeKey = cd.m_contactShapeKey;
    }
  }

  //
  // Wheel steering orientation
  //
  {
    for (int w_it = 0; w_it < m_data->m_numWheels; w_it++) {
      const hkVector4& steeringAxis = m_suspension->m_wheelParams[w_it].m_directionCs;
      WheelInfo& wheel_info = m_wheelsInfo[w_it];
      const hkReal halfAngle = m_wheelsSteeringAngle[w_it] * 0.5;
      hkQuaternion steering;
      steering.m_vec.setMul4(halfAngle, steeringAxis);
      steering.m_vec.w = 1.0f;
      steering.m_vec.normalize4();
      wheel_info.m_steeringOrientationCs = steering;
      wheel_info.m_spinAxisCs = m_data->m_chassisOrientation.m_col2;
      hkVector4 spinAxisCs;
      spinAxisCs.setRotatedDir(wheel_info.m_steeringOrientationCs, wheel_info.m_spinAxisCs);
      wheel_info.m_spinAxisWs.setRotatedDir(carTransform.m_rotation, spinAxisCs);
    }
  }

  //
  // Driver input
  //
  hkVehicleDriverInput::FilteredDriverInputOutput filteredDriverInputInfo;
  filteredDriverInputInfo.m_tryingToReverse = m_tryingToReverse;
  m_driverInput->calcDriverInput(deltaTime, this, m_deviceStatus, filteredDriverInputInfo);
  m_tryingToReverse = filteredDriverInputInfo.m_tryingToReverse;

  //
  // Steering
  //
  hkVehicleSteering::SteeringAnglesOutput steeringInfo;
  steeringInfo.m_mainSteeringAngle = m_mainSteeringAngle;
  steeringInfo.m_wheelsSteeringAngle.setSize(m_wheelsSteeringAngle.getSize());
  {
    for (int i = 0; i < m_wheelsSteeringAngle.getSize(); i++)
      steeringInfo.m_wheelsSteeringAngle[i] = m_wheelsSteeringAngle[i];
  }
  m_steering->calcSteering(deltaTime, this, filteredDriverInputInfo, steeringInfo);
  m_mainSteeringAngle = steeringInfo.m_mainSteeringAngle;
  {
    for (int i = 0; i < m_wheelsSteeringAngle.getSize(); i++)
      m_wheelsSteeringAngle[i] = steeringInfo.m_wheelsSteeringAngle[i];
  }

  //
  // Transmission
  //
  hkVehicleTransmission::TransmissionOutput transmissionInfo;
  transmissionInfo.m_numWheelsTramsmittedTorque = m_data->m_numWheels;
  transmissionInfo.m_wheelsTransmittedTorque = hkAllocateStack<hkReal>(transmissionInfo.m_numWheelsTramsmittedTorque);
  transmissionInfo.m_isReversing = m_isReversing;
  transmissionInfo.m_currentGear = m_currentGear;
  transmissionInfo.m_delayed = m_delayed;
  transmissionInfo.m_clutchDelayCountdown = m_clutchDelayCountdown;
  m_transmission->calcTransmission(deltaTime, this, transmissionInfo);
  m_currentGear = transmissionInfo.m_currentGear;
  m_isReversing = transmissionInfo.m_isReversing;
  m_delayed = transmissionInfo.m_delayed;
  m_clutchDelayCountdown = transmissionInfo.m_clutchDelayCountdown;

  //
  // Engine
  //
  hkVehicleEngine::EngineOutput engineInfo;
  engineInfo.m_rpm = m_rpm;
  engineInfo.m_torque = m_torque;
  m_engine->calcEngineInfo(deltaTime, this, filteredDriverInputInfo, transmissionInfo, engineInfo);
  m_rpm = engineInfo.m_rpm;
  m_torque = engineInfo.m_torque;

  //
  // Brake
  //
  hkVehicleBrake::WheelBreakingOutput wheelBreakingInfo;
  wheelBreakingInfo.m_isFixed.setSize(m_isFixed.getSize());
  wheelBreakingInfo.m_brakingTorque.setSize(m_isFixed.getSize());
  {
    for (int i = 0; i < m_isFixed.getSize(); i++)
      wheelBreakingInfo.m_isFixed[i] = m_isFixed[i];
  }
  wheelBreakingInfo.m_wheelsTimeSinceMaxPedalInput = m_wheelsTimeSinceMaxPedalInput;
  m_brake->calcBreakingInfo(deltaTime, this, filteredDriverInputInfo, wheelBreakingInfo);
  {
    for (int i = 0; i < wheelBreakingInfo.m_isFixed.getSize(); i++)
      m_isFixed[i] = wheelBreakingInfo.m_isFixed[i];
  }
  m_wheelsTimeSinceMaxPedalInput = wheelBreakingInfo.m_wheelsTimeSinceMaxPedalInput;

  //
  // Suspension
  //
  hkInplaceArray<hkReal, 16> suspensionForces;
  suspensionForces.setSize(m_data->m_numWheels);
  m_suspension->calcSuspension(deltaTime, this, cdInfo, suspensionForces.begin());

  //
  // Aerodynamics
  //
  hkVehicleAerodynamics::AerodynamicsDragOutput aerodynamicsDragInfo;
  m_aerodynamics->calcAerodynamics(deltaTime, this, aerodynamicsDragInfo);

  const double dt = deltaTime;
  {
    hkMotion* chassisMotion = getChassis()->getRigidMotion();
    hkVector4 extraLinearImpulse;
    extraLinearImpulse.setMul4(deltaTime, aerodynamicsDragInfo.m_aerodynamicsForce);
    hkVector4 extraAngularImpulse;
    extraAngularImpulse.setMul4(deltaTime, aerodynamicsDragInfo.m_aerodynamicsTorque);
    extraLinearImpulse.addMul4(hkReal(chassisMotion->getMass() * dt), m_data->m_gravity);
    hkVector4 removeGravity;
    removeGravity.setMul4(-chassisMotion->getMass(), m_data->m_gravity);
    chassisMotion->applyForce(deltaTime, removeGravity);
    chassisMotion->applyLinearImpulse(extraLinearImpulse);
    chassisMotion->applyAngularImpulse(extraAngularImpulse);
  }

  if (m_velocityDamper) {
    m_velocityDamper->applyVelocityDamping(deltaTime, *this);
  }

  //
  // Friction
  //
  hkVehicleFrictionSolverParams frictionParams;
  {
    for (int i = 0; i < 2; i++) frictionParams.m_axleParams[i].initialize();
  }
  const hkReal chassis_lin_velf = getChassis()->getLinearVelocity().length3();
  const hkReal& chassis_lin_velr = chassis_lin_velf;
  const double chassis_lin_vel = chassis_lin_velr;

  hkRigidBody* groundBody[2];
  groundBody[0] = 0;
  groundBody[1] = 0;

  {
    for (int w_it = 0; w_it < m_data->m_numWheels; w_it++) {
      const hkVehicleData::WheelComponentParams& wp = m_data->m_wheelParams[w_it];
      const int axle = wp.m_axle;
      WheelInfo& wheel_info = m_wheelsInfo[w_it];
      const hkReal suspensionForcef = suspensionForces[w_it];
      const hkReal& suspensionForcer = suspensionForcef;
      const double suspensionForce = suspensionForcer;
      const hkVehicleWheelCollide::CollisionDetectionWheelOutput& cd = cdInfo[w_it];

      hkVector4 impulse;
      impulse.setMul4(hkReal(suspensionForce * dt), cd.m_contactPoint.m_separatingNormal);
      if (suspensionForce > 0.0f) {
        getChassis()->applyPointImpulse(impulse, wheel_info.m_hardPointWs);
      }

      hkRigidBody* ground = cd.m_contactBody;
      if (ground) {
        impulse.mul4(-m_data->m_wheelParams[w_it].m_forceFeedbackMultiplier);
        const hkReal maxImpulse = m_data->m_wheelParams[w_it].m_maxContactBodyAcceleration * ground->getMass() * dt;
        const hkReal& mir = maxImpulse;
        const double mi = mir;
        const double ix = impulse.x, iy = impulse.y, iz = impulse.z;
        const hkReal impulseSq = hkReal(ix * ix + iy * iy + iz * iz);
        if (impulseSq > mi * mi) {
          hkReal inv;
          if (impulseSq != 0.0f) inv = 1.0f / hkMath_sqrt(impulseSq);
          else inv = 0.0f;
          const double r = inv;
          impulse.x = hkReal(ix * r); impulse.y = hkReal(iy * r); impulse.z = hkReal(iz * r); impulse.w = hkReal(impulse.w * r);
          impulse.mul4(m_data->m_wheelParams[w_it].m_maxContactBodyAcceleration * ground->getMass() * dt);
        }
        ground->getRigidMotion()->applyPointImpulse(impulse, wheel_info.m_hardPointWs);
        hkRigidBody*& gb = groundBody[axle];
        if (!gb || ground->getMassInv() < gb->getMassInv()) {
          gb = ground;
        }
      }

      const hkReal torque = transmissionInfo.m_wheelsTransmittedTorque[w_it] + wheelBreakingInfo.m_brakingTorque[w_it];
      const hkReal forwardForce = torque / m_data->m_wheelParams[w_it].m_radius;

      hkVector4 forwardDirWs;
      forwardDirWs.setCross(cd.m_contactPoint.m_separatingNormal, wheel_info.m_spinAxisWs);
      if (forwardDirWs.lengthSquared3() < 1.1920928955078125e-7f) {
        forwardDirWs.setCross(wheel_info.m_spinAxisWs, m_wheelsInfo[w_it].m_suspensionDirectionWs);
      }
      forwardDirWs.normalize3();

      hkVector4 sideDirWs;
      sideDirWs.setCrossB(forwardDirWs, cd.m_contactPoint.m_separatingNormal);

      hkVehicleFrictionSolverAxleParams& axle_params = frictionParams.m_axleParams[axle];
      const hkReal factorf = 1.0f / hkReal(m_data->m_numWheelsPerAxle[axle]);
      const double factor = factorf;
      const hkReal frictionFactorf = hkReal(cd.m_contactFriction * factor);
      const double frictionFactor = frictionFactorf;

      axle_params.m_contactPointWs.addMul4(factorf, cd.m_contactPoint.m_position);
      axle_params.m_constraintNormalWs.add4(sideDirWs);
      axle_params.m_forwardDirWs.add4(forwardDirWs);
      axle_params.m_frictionCoefficient += frictionFactor * m_data->m_wheelParams[w_it].m_friction;
      axle_params.m_viscosityFrictionCoefficient += frictionFactor * m_data->m_wheelParams[w_it].m_viscosityFriction;
      axle_params.m_maxFrictionCoefficient += frictionFactor * m_data->m_wheelParams[w_it].m_maxFriction;
      axle_params.m_wheelDownForce = hkReal(axle_params.m_wheelDownForce + suspensionForce);
      axle_params.m_forwardForce += forwardForce;
      axle_params.m_wheelFixed = (axle_params.m_wheelFixed || m_isFixed[w_it]) ? true : false;
      axle_params.m_slipVelocityFactor += factor * m_data->m_wheelParams[w_it].m_slipAngle * chassis_lin_vel;
    }
  }

  frictionParams.m_maxVelocityForPositionalFriction = m_data->m_maxVelocityForPositionalFriction;

  hkVelocityAccumulator groundAccum[2];
  hkVelocityAccumulator groundAccumAtIntegration[2];
  {
    for (int i = 0; i < m_data->m_numWheelsPerAxle.getSize(); i++) {
      hkVehicleFrictionSolverAxleParams& axle_params = frictionParams.m_axleParams[i];
      axle_params.m_constraintNormalWs.normalize3();
      axle_params.m_forwardDirWs.normalize3();

      hkRigidBody* ground = groundBody[i];
      axle_params.m_groundObject = &groundAccum[i];
      axle_params.m_groundObjectAtLastIntegration = &groundAccum[i];
      if (!ground) {
        groundAccum[i].setFixed();
      } else if (ground->getMotionType() == 7) {
        handleFixedGroundAccum(ground, groundAccum[i]);
      } else if (i > 0 && ground == groundBody[0]) {
        axle_params.m_groundObject = frictionParams.m_axleParams[0].m_groundObject;
        axle_params.m_groundObjectAtLastIntegration = frictionParams.m_axleParams[0].m_groundObjectAtLastIntegration;
      } else {
        hkMotion* motion = ground->getRigidMotion();
        hkRigidMotionUtilBuildAccumulators(stepInfo, &motion, 1, 0, &groundAccum[i]);

        hkVector4 linVel;
        linVel.setSub4(motion->m_centerOfMass1, motion->m_centerOfMass0);
        linVel.mul4(motion->m_centerOfMass1.w);
        hkVector4 angVel;
        angVel.setMul4(motion->m_centerOfMass1.w, motion->m_deltaAngle);

        groundAccumAtIntegration[i] = groundAccum[i];
        axle_params.m_groundObjectAtLastIntegration = &groundAccumAtIntegration[i];
        groundAccumAtIntegration[i].m_angularVel._setRotatedDir(groundAccum[i].m_coreFromWorldMatrix, angVel);
        groundAccumAtIntegration[i].m_linearVel = linVel;
      }
    }
  }

  {
    hkMotion* motion = getChassis()->getRigidMotion();
    hkRigidMotionUtilBuildAccumulators(stepInfo, &motion, 1, 0, &frictionParams.m_chassis);

    hkVector4 linVel;
    const hkMotionState& ms = getChassis()->m_motion.getMotionState();
    linVel.setSub4(ms.m_centerOfMass1, ms.m_centerOfMass0);
    const hkReal invDt = ms.m_centerOfMass1.w;
    linVel.mul4(invDt);
    hkVector4 angVel;
    const hkReal invDt2 = ms.m_centerOfMass1.w;
    angVel.setMul4(invDt2, ms.m_deltaAngle);

    frictionParams.m_chassis.m_invMasses = m_data->m_chassisFrictionInertiaInvDiag;
    frictionParams.m_chassisAtLastIntegration = frictionParams.m_chassis;
    frictionParams.m_chassisAtLastIntegration.m_angularVel.setRotatedDir(frictionParams.m_chassis.m_coreFromWorldMatrix, angVel);
    frictionParams.m_chassisAtLastIntegration.m_linearVel = linVel;
  }

  if (m_data->m_extraTorqueFactor) {
    const hkReal f = m_data->m_extraTorqueFactor * m_mainSteeringAngle * dt;
    hkVector4 extraTorque;
    extraTorque.setMul4(f, m_data->m_chassisOrientation.m_col0);
    extraTorque.mul4(m_data->m_chassisFrictionInertiaInvDiag);
    frictionParams.m_chassis.m_angularVel.add4(extraTorque);
  }

  {
    hkVehicleStepInfo vehStepInfo;
    vehStepInfo.m_deltaTime = stepInfo.m_deltaTime;
    vehStepInfo.m_invDeltaTime = stepInfo.m_invDeltaTime;
    hkVehicleFrictionApplyVehicleFriction(vehStepInfo, m_data->m_frictionDescription, frictionParams, m_frictionStatus);
  }

  {
    hkMotion* motion = getChassis()->getRigidMotion();
    hkVector4 angVel;
    angVel._setRotatedDir(motion->m_transform.m_rotation, frictionParams.m_chassis.m_angularVel);
    motion->setAngularVelocity(angVel);
    motion->setLinearVelocity(frictionParams.m_chassis.m_linearVel);
  }

  {
    for (int i = 0; i < m_data->m_numWheelsPerAxle.getSize(); i++) {
      hkRigidBody* ground = groundBody[i];
      if (!ground || ground->getMotionType() == 7) continue;
      if (i && groundBody[0] == groundBody[1]) continue;

      hkVelocityAccumulator* accum = frictionParams.m_axleParams[i].m_groundObject;
      hkMotion* motion = ground->getRigidMotion();

      hkVector4 newAngVel;
      newAngVel._setRotatedInverseDir(accum->m_coreFromWorldMatrix, accum->m_angularVel);
      hkVector4 newLinVel = accum->m_linearVel;

      const hkReal maxVelocityChange = hkReal(dt * 10.0);
      hkVector4 maxChange; maxChange.setAll(maxVelocityChange);
      {
        hkVector4 oldAngVel = motion->m_angularVelocity;
        hkVector4 diff; diff.setSub4d(newAngVel, oldAngVel);
        diff.setMin4(diff, maxChange);
        hkVector4 minChange; minChange.setNeg4(maxChange);
        diff.setMax4(diff, minChange);
        newAngVel.setAdd4(oldAngVel, diff);
      }
      {
        hkVector4 oldLinVel = motion->m_linearVelocity;
        hkVector4 diff; diff.setSub4d(newLinVel, oldLinVel);
        diff.setMin4(diff, maxChange);
        hkVector4 minChange; minChange.setNeg4(maxChange);
        diff.setMax4(diff, minChange);
        newLinVel.setAdd4(oldLinVel, diff);
      }
      motion->setAngularVelocity(newAngVel);
      motion->setLinearVelocity(newLinVel);
    }
  }

  //
  // Update wheel info from the friction status
  //
  {
    for (int w_it = 0; w_it < m_data->m_numWheels; w_it++) {
      const int axle = m_data->m_wheelParams[w_it].m_axle;
      WheelInfo& wheel_info = m_wheelsInfo[w_it];
      const hkVehicleFrictionStatus::AxisStatus& axis = m_frictionStatus.m_axis[axle];
      hkRigidBody* cb = cdInfo[w_it].m_contactBody;
      const hkReal skid = (cb && cb->getMotionType() == 7) ? axis.m_skid_energy_density : 0.0f;
      wheel_info.m_skidEnergyDensity = skid;
      wheel_info.m_sideForce = axis.m_side_force;
      wheel_info.m_sideSlipVelocity = axis.m_side_slip_velocity;
      wheel_info.m_forwardSlipVelocity = axis.m_forward_slip_velocity;

      hkVector4 forwardDirWs;
      forwardDirWs.setRotatedDir(carTransform.m_rotation, m_data->m_chassisOrientation.m_col1);
      const hkVector4& chassisVel = getChassis()->getLinearVelocity();
      if (!m_isFixed[w_it]) {
        const double fy = forwardDirWs.y, fx = forwardDirWs.x, fz = forwardDirWs.z;
        const hkReal cv = hkReal(chassisVel.x * fx + chassisVel.y * fy + chassisVel.z * fz);
        hkReal linVel = cv + wheel_info.m_forwardSlipVelocity;
        if (groundBody[axle]) {
          hkVector4 groundVel = frictionParams.m_axleParams[axle].m_groundObject->m_linearVel;
          const hkReal gv = hkReal(groundVel.x * fx + groundVel.y * fy + groundVel.z * fz);
          linVel -= gv;
        }
        wheel_info.m_spinVelocity = linVel / m_data->m_wheelParams[w_it].m_radius;
        const hkReal deltaAngle = wheel_info.m_spinVelocity * dt;
        wheel_info.m_spinAngle += deltaAngle;
      } else {
        wheel_info.m_spinVelocity = 0.0f;
      }
    }
  }

  HK_TIMER("Et");

  hkDeallocateStack(transmissionInfo.m_wheelsTransmittedTorque);
  hkDeallocateStack(cdInfo);
}
