// COMPILER: RTM
// STATUS: 99.9% full translation of Havok 4.5 applyAction, no filler, exact length and frame; left: 4 rows of operand order (address of m_wheelsInfo[w_it].m_suspensionDirectionWs, m_extraTorqueFactor * m_mainSteeringAngle)
// DOES: [Physics] Runs one simulation step of a vehicle: wheel contacts, steering, engine, gears, brakes, suspension, air drag and tire friction.
// NAME: hkpVehicleInstance::applyAction
// FLAGS: /O2 /Gy /GS-
// Havok 4.5 hkVehicleInstance::applyAction (whole vehicle step, x87).
#include <math.h>

typedef float hkReal;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkMonitorTls;       // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls;  // 0x195b754

// Times are written as records into a per-thread log buffer.
struct TimeMark {
    const char* label; unsigned start; unsigned unused;
    __forceinline void Stamp() {
        unsigned ticks;
        // INLINE ASM: Havok timer
        __asm {
            rdtsc
            mov dword ptr [ticks], eax
        }
        start = ticks;
    }
};
struct TimeLog {
    char* begin; TimeMark* pos; char* cap; TimeMark* limit;
    static __forceinline TimeLog& Current() { return *(TimeLog*)TlsGetValue(g_hkMonitorTls); }
    __forceinline bool HasRoom() { return pos < limit; }
};
#define TIME_MARK(LABEL) { TimeLog& log = TimeLog::Current(); if (log.HasRoom()) { TimeMark* m = log.pos; m->label = LABEL; m->Stamp(); log.pos = m + 1; } }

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
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  return (T*)mem.allocateStack(n * sizeof(T));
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
  __forceinline hkArray(T* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | DONT_DEALLOCATE_FLAG) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15);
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
  __forceinline hkInplaceArray(int size = 0) : hkArray<T>(m_storage, size, N) {}
};

typedef hkReal hkSimdReal;
typedef const hkReal hkSimdRealParameter;
template <typename T> __forceinline T hkMath_min2(T a, T b) { return a < b ? a : b; }
template <typename T> __forceinline T hkMath_max2(T a, T b) { return a > b ? a : b; }
static __forceinline hkReal hkMath_sqrt(hkReal r) { return (hkReal)sqrt(r); }
static __forceinline hkReal hkMath_sqrtInverse(hkReal r) { const hkReal s = hkMath_sqrt(r); return 1.0f / s; }

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { (*this)(0) = v(0); (*this)(1) = v(1); (*this)(2) = v(2); (*this)(3) = v(3); }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setBroadcast(const hkVector4& v, int i) { hkReal r = v(i); x = r; y = r; z = r; w = r; }
  __forceinline void setZero4() { (*this)(0) = (*this)(1) = (*this)(2) = (*this)(3) = 0.0f; }
  __forceinline void setAll(hkReal a) { (*this)(0) = a; (*this)(1) = a; (*this)(2) = a; (*this)(3) = a; }
  __forceinline void setMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void mul4(const hkReal& rs) { hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void addMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline void addMul4(const hkVector4& a, const hkVector4& b) { x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) { (*this)(0) = a(0) + m0(0) * m1(0); (*this)(1) = a(1) + m0(1) * m1(1); (*this)(2) = a(2) + m0(2) * m1(2); (*this)(3) = a(3) + m0(3) * m1(3); }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) + b(0); (*this)(1) = a(1) + b(1); (*this)(2) = a(2) + b(2); (*this)(3) = a(3) + b(3); }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
  __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
    x = hkMath_min2(a.x, b.x); y = hkMath_min2(a.y, b.y); z = hkMath_min2(a.z, b.z); w = hkMath_min2(a.w, b.w);
  }
  __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
    x = hkMath_max2(a.x, b.x); y = hkMath_max2(a.y, b.y); z = hkMath_max2(a.z, b.z); w = hkMath_max2(a.w, b.w);
  }
  __forceinline void setCross(const hkVector4& p, const hkVector4& q) {
    const double cx = p(1) * q(2) - p(2) * q(1);
    const double cy = p(2) * q(0) - p(0) * q(2);
    const double cz = p(0) * q(1) - p(1) * q(0);
    set(hkReal(cx), hkReal(cy), hkReal(cz), 0.0f);
  }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { const hkReal r = (x * a.x) + (y * a.y) + (z * a.z); return r; }
  __forceinline hkSimdReal dot4(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z) + (w * a.w); }
  __forceinline hkSimdReal lengthSquared3() const { return dot3(*this); }
  __forceinline hkSimdReal length3() const { return hkMath_sqrt((x * x) + (y * y) + (z * z)); }
  __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = lengthSquared3(); hkReal r; if (l2 != 0.0f) r = hkMath_sqrtInverse(l2); else r = 0.0f; return r; }
  __forceinline hkSimdReal lengthInverse4() const { hkReal l2 = (x * x) + (y * y) + (z * z) + (w * w); hkReal r; if (l2 != 0.0f) r = hkMath_sqrtInverse(l2); else r = 0.0f; return r; }
  __forceinline void normalize3() { const hkReal l2 = lengthSquared3(); const hkReal inv = l2 != 0.0f ? hkMath_sqrtInverse(l2) : 0.0f; mul4(inv); }
  __forceinline void normalize4() { mul4(lengthInverse4()); }
  void setRotatedDir(const struct hkRotation& r, const hkVector4& v);   // 0xb3c0c0
  __forceinline void _setRotatedDir(const struct hkRotation& r, const hkVector4& v);
  __forceinline void _setRotatedInverseDir(const struct hkRotation& r, const hkVector4& v);
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& v);
};
extern const hkVector4 g_hkQuadMinusHalf;   // 0xfeafd0

struct hkRotation {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};
struct hkTransform { hkRotation m_rotation; hkVector4 m_translation; };
struct hkQuaternion { hkVector4 m_vec; __forceinline const hkVector4& getImag() const { return m_vec; } };

__forceinline void hkVector4::_setRotatedDir(const hkRotation& r, const hkVector4& v) {
  const hkReal v0 = v(0), v1 = v(1), v2 = v(2);
  hkVector4& d = *this;
  d(0) = r(0, 0) * v0 + r(0, 1) * v1 + r(0, 2) * v2;
  d(1) = r(1, 0) * v0 + r(1, 1) * v1 + r(1, 2) * v2;
  d(2) = r(2, 0) * v0 + r(2, 1) * v1 + r(2, 2) * v2;
  d(3) = 0.0f;
}
__forceinline void hkVector4::_setRotatedInverseDir(const hkRotation& r, const hkVector4& v) {
  const hkReal v0 = v(0), v1 = v(1), v2 = v(2);
  hkVector4& d = *this;
  d(0) = r(0, 0) * v0 + r(1, 0) * v1 + r(2, 0) * v2;
  d(1) = r(0, 1) * v0 + r(1, 1) * v1 + r(2, 1) * v2;
  d(2) = r(0, 2) * v0 + r(1, 2) * v1 + r(2, 2) * v2;
  d(3) = 0.0f;
}
// v turned by the unit quaternion q = (u, s): 2 * ((s*s - 1/2) * v + (u . v) * u + s * (u x v))
__forceinline void hkVector4::setRotatedDir(const hkQuaternion& q, const hkVector4& v) {
  hkVector4 offset = g_hkQuadMinusHalf;
  hkVector4 s; s.setAll(q.m_vec.w);
  hkVector4 scale; scale.setAddMul4(offset, s, s);
  hkVector4 sum; sum.setMul4(v, scale);
  hkReal along = q.getImag().dot3(v);
  sum.addMul4(along, q.getImag());
  hkVector4 side; side.setCross(q.getImag(), v);
  sum.addMul4(side, s);
  setAdd4(sum, sum);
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

__forceinline void limitChange(hkVector4& newVel, const hkVector4& motionVel, hkReal deltaTime)
{
  const hkReal limit = deltaTime * 10.0f;
  hkVector4 oldVel = motionVel;
  hkVector4 diff; diff.setSub4(newVel, oldVel);
  hkVector4 maxChange; maxChange.setAll(limit);
  diff.setMin4(diff, maxChange);
  hkVector4 minChange; minChange.setNeg4(maxChange);
  diff.setMax4(diff, minChange);
  newVel.setAdd4(oldVel, diff);
}

// FUNCTION: 0x00b69fb0
void hkVehicleInstance::applyAction(const hkStepInfo& stepInfo)
{
  const hkReal deltaTime = stepInfo.m_deltaTime;
  TIME_MARK("TtVehicle");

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
      WheelInfo& wheel_info = m_wheelsInfo[w_it];
      const hkReal halfAngle = m_wheelsSteeringAngle[w_it] * 0.5;
      hkQuaternion steering;
      steering.m_vec.setMul4(halfAngle, m_suspension->m_wheelParams[w_it].m_directionCs);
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
  m_isReversing = transmissionInfo.m_isReversing;
  m_currentGear = transmissionInfo.m_currentGear;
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

  {
    hkMotion* chassisMotion = getChassis()->getRigidMotion();
    hkVector4 extraLinearImpulse;
    extraLinearImpulse.setMul4(deltaTime, aerodynamicsDragInfo.m_aerodynamicsForce);
    hkVector4 extraAngularImpulse;
    extraAngularImpulse.setMul4(deltaTime, aerodynamicsDragInfo.m_aerodynamicsTorque);
    extraLinearImpulse.addMul4(chassisMotion->getMass() * deltaTime, m_data->m_gravity);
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
  const hkVector4& chassisLinVel = getChassis()->getLinearVelocity();
  const hkReal chassis_lin_vel = chassisLinVel.length3();

  hkRigidBody* groundBody[2];
  {
    for (int i = 0; i < 2; i++) groundBody[i] = 0;
  }

  {
    for (int w_it = 0; w_it < m_data->m_numWheels; w_it++) {
      WheelInfo& wheel_info = m_wheelsInfo[w_it];
      const int axle = m_data->m_wheelParams[w_it].m_axle;
      const hkReal suspensionForce = suspensionForces[w_it];
      const hkVehicleWheelCollide::CollisionDetectionWheelOutput& cd = cdInfo[w_it];

      hkVector4 impulse;
      impulse.setMul4(suspensionForce * deltaTime, cd.m_contactPoint.m_separatingNormal);
      if (suspensionForce > 0.0f) {
        getChassis()->applyPointImpulse(impulse, wheel_info.m_hardPointWs);
      }

      hkRigidBody* ground = cd.m_contactBody;
      if (ground) {
        const hkReal feedback = -m_data->m_wheelParams[w_it].m_forceFeedbackMultiplier;
        impulse.mul4(feedback);
        const hkReal maxImpulse = m_data->m_wheelParams[w_it].m_maxContactBodyAcceleration * ground->getMass() * deltaTime;
        const hkReal l2 = impulse.lengthSquared3();
        if (maxImpulse * maxImpulse < l2) {
          impulse.normalize3();
          const hkReal newImpulse = m_data->m_wheelParams[w_it].m_maxContactBodyAcceleration * ground->getMass() * deltaTime;
          impulse.mul4(newImpulse);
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
      sideDirWs.setCross(forwardDirWs, cd.m_contactPoint.m_separatingNormal);

      hkVehicleFrictionSolverAxleParams& axle_params = frictionParams.m_axleParams[axle];
      const hkReal factor = 1.0f / hkReal(m_data->m_numWheelsPerAxle[axle]);
      const hkReal frictionFactor = factor * cd.m_contactFriction;

      axle_params.m_contactPointWs.addMul4(factor, cd.m_contactPoint.m_position);
      axle_params.m_constraintNormalWs.add4(sideDirWs);
      axle_params.m_forwardDirWs.add4(forwardDirWs);
      axle_params.m_frictionCoefficient += frictionFactor * m_data->m_wheelParams[w_it].m_friction;
      axle_params.m_viscosityFrictionCoefficient += frictionFactor * m_data->m_wheelParams[w_it].m_viscosityFriction;
      axle_params.m_maxFrictionCoefficient += frictionFactor * m_data->m_wheelParams[w_it].m_maxFriction;
      axle_params.m_wheelDownForce = axle_params.m_wheelDownForce + suspensionForce;
      axle_params.m_forwardForce = axle_params.m_forwardForce + forwardForce;
      axle_params.m_wheelFixed = (axle_params.m_wheelFixed || m_isFixed[w_it]) ? true : false;
      axle_params.m_slipVelocityFactor += m_data->m_wheelParams[w_it].m_slipAngle * factor * chassis_lin_vel;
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
    const hkReal f = m_data->m_extraTorqueFactor * m_mainSteeringAngle * deltaTime;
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

      limitChange(newAngVel, motion->m_angularVelocity, deltaTime);
      limitChange(newLinVel, motion->m_linearVelocity, deltaTime);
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
      
      wheel_info.m_skidEnergyDensity = (cb && cb->getMotionType() == 7) ? axis.m_skid_energy_density : 0.0f;
      wheel_info.m_sideForce = axis.m_side_force;
      wheel_info.m_sideSlipVelocity = axis.m_side_slip_velocity;
      wheel_info.m_forwardSlipVelocity = axis.m_forward_slip_velocity;

      hkVector4 forwardDirWs;
      forwardDirWs.setRotatedDir(carTransform.m_rotation, m_data->m_chassisOrientation.m_col1);
      const hkVector4& chassisVel = getChassis()->getLinearVelocity();
      if (!m_isFixed[w_it]) {
        const hkReal fv = chassisVel.dot3(forwardDirWs) + wheel_info.m_forwardSlipVelocity;
        hkReal linVel = fv;
        if (groundBody[axle]) {
          hkVector4 groundVel = frictionParams.m_axleParams[axle].m_groundObject->m_linearVel;
          linVel = fv - groundVel.dot3(forwardDirWs);
        }
        wheel_info.m_spinVelocity = linVel / m_data->m_wheelParams[w_it].m_radius;
        const hkReal deltaAngle = wheel_info.m_spinVelocity * deltaTime;
        wheel_info.m_spinAngle += deltaAngle;
      } else {
        wheel_info.m_spinVelocity = 0.0f;
      }
    }
  }

  TIME_MARK("Et");

  hkDeallocateStack(transmissionInfo.m_wheelsTransmittedTorque);
  hkDeallocateStack(cdInfo);
}
