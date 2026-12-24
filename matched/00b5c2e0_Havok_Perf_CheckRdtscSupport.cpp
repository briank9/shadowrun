// COMPILER: RTM
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Checks what a character is standing on: runs the movement solver with a small downward speed and averages the normals and speeds of the surfaces it touches.
// NAME: hkCharacterProxy::checkSupport
// NOTE: hkVector4 helpers and the timer are written like Havok's (stream getters, setTime member with a small assembly block).
// Two self-assigned members are filler, marked below; they only set the operand order of single x87 multiplies.
#include <math.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;                                    // 0x195b8f8
extern unsigned long g_hkThreadMemoryTls;                                   // 0x195b754
// one named, timed entry of the per-thread profiling buffer
struct TimerCommand {
  const char* m_name;
  unsigned int m_time0;
  unsigned int m_time1;
  __forceinline void setTime() {
    unsigned int ticks;
    // INLINE ASM: Havok timer
    __asm {
      rdtsc
      mov dword ptr [ticks], eax
    }
    m_time0 = ticks;
  }
};
struct hkMonitorStream {
  char* m_start; char* m_end; char* m_capacity; char* m_limit;
  static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_tlsMonitorStream); }
  __forceinline char* getEnd() { return m_end; }
  __forceinline char* getLimit() { return m_limit; }
  __forceinline bool memoryAvailable() { return getEnd() < getLimit(); }
  __forceinline void setEnd(char* p) { m_end = p; }
};
#define timerCommand(NAME) { hkMonitorStream& stream = hkMonitorStream::getInstance(); if (stream.memoryAvailable()) { \
  TimerCommand* h = reinterpret_cast<TimerCommand*>(stream.getEnd()); h->m_name = NAME; h->setTime(); stream.setEnd((char*)(h + 1)); } }
struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);                                // +0x14
  virtual void onStackUnderflow(void* p);                                   // +0x18
  char pad_4[0x1c];
  char* m_current;                                                          // +0x20
  char pad_24[4];
  char* m_base;                                                             // +0x28
  char* m_end;                                                              // +0x2c
  void deallocateChunk(void* p, int nbytes, int cls);                       // 0xa49ce0
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  __forceinline void* allocateStack(int nbytes) {
    nbytes = (nbytes + 0x10) & -0x10;
    char* cur = m_current;
    char* next = cur + nbytes;
    if (next <= m_end) { m_current = next; return cur; }
    return onStackOverflow(nbytes);
  }
  __forceinline void deallocateStack(void* p) {
    m_current = (char*)p;
    if (p == m_base) onStackUnderflow(p);
  }
};
template <class T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
void hkArrayUtil_reserve(void* arr, int numElem, int elemSize);             // 0xa4dbe0
void hkArrayUtil_reserveMore(void* arr, int elemSize);                      // 0xa4dc60
template <class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & 0x80000000) == 0)
      hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15);
  }
  __forceinline int getSize() const { return m_size; }
  __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline const T& operator[](int i) const { return m_data[i]; }
  __forceinline T* begin() { return m_data; }
  __forceinline T& expandOne() {
    if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
    return m_data[m_size++];
  }
  __forceinline void reserve(int n) {
    const int capacity = getCapacity();
    if (capacity < n) {
      int cap2 = 2 * capacity;
      int newSize = (n < cap2) ? cap2 : n;
      hkArrayUtil_reserve(this, newSize, sizeof(T));
    }
  }
  __forceinline void setSize(int n) { reserve(n); m_size = n; }
  __forceinline void setSizeUnchecked(int n) { m_size = n; }
};
template <class T> struct hkLocalArray : public hkArray<T> {
  T* m_localMemory;
  __forceinline hkLocalArray(int capacity) {
    this->m_data = (T*)hkThreadMemory::getInstance().allocateStack(capacity * sizeof(T));
    this->m_capacityAndFlags = capacity | 0x80000000;
    m_localMemory = this->m_data;
  }
  __forceinline ~hkLocalArray() { hkDeallocateStack(m_localMemory); }
};
typedef float hkReal;
struct hkBool {
  char m_bool;
  __forceinline hkBool() {}
  __forceinline hkBool(bool b) { m_bool = (char)b; }
};
namespace hkMath { __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); } __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); } }
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
  __forceinline void set(hkReal a, hkReal b_, hkReal c, hkReal d = 0.0f) { x = a; y = b_; z = c; w = d; }
  __forceinline void setAll3(hkReal a) { x = a; y = a; z = a; w = 0.0f; }

  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
  __forceinline hkReal dot3(const hkVector4& a) const { return (*this)(0) * a(0) + (*this)(1) * a(1) + (*this)(2) * a(2); }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline void addMul4(hkReal rs, const hkVector4& a) { hkReal r = rs; x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal rs) { hkReal r = rs; x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
  __forceinline void mul4(hkReal rs) { hkReal s = rs; (*this)(0) *= s; (*this)(1) *= s; (*this)(2) *= s; (*this)(3) *= s; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
};
struct hkSurfaceConstraintInfo {
  hkVector4 m_plane;
  hkVector4 m_velocity;
  hkReal m_staticFriction;
  hkReal m_extraUpStaticFriction;
  hkReal m_extraDownStaticFriction;
  hkReal m_dynamicFriction;
  int m_priority;
  hkSurfaceConstraintInfo& operator=(const hkSurfaceConstraintInfo& o);     // 0xb58f30
};
struct hkSurfaceConstraintInteraction { bool m_touched; bool m_stopped; hkReal m_surfaceTime; hkReal m_penaltyDistance; int m_status; };
struct hkSimplexSolverInput {
  hkVector4 m_position;                                                     // +0x00
  hkVector4 m_velocity;                                                     // +0x10
  hkVector4 m_maxSurfaceVelocity;                                           // +0x20
  hkVector4 m_upVector;                                                     // +0x30
  hkReal m_deltaTime;                                                       // +0x40
  hkReal m_minDeltaTime;                                                    // +0x44
  hkSurfaceConstraintInfo* m_constraints;                                   // +0x48
  int m_numConstraints;                                                     // +0x4c
  __forceinline hkSimplexSolverInput() { m_upVector.set(0, 1, 0); m_maxSurfaceVelocity.setAll3(1.1920928955078125e-7f); m_position.setZero4(); }
};
struct hkSimplexSolverOutput {
  hkVector4 m_position;
  hkVector4 m_velocity;                                                     // +0x10
  hkReal m_deltaTime;                                                       // +0x20
  hkSurfaceConstraintInteraction* m_planeInteractions;                      // +0x24
};
extern "C" void hkSimplexSolverSolve(const hkSimplexSolverInput& input, hkSimplexSolverOutput& output); // 0xc1ea40
struct hkSurfaceInfo {
  hkBool m_supported;                                                       // +0x00
  hkBool m_surfaceIsDynamic;                                                // +0x01
  hkVector4 m_surfaceNormal;                                                // +0x10
  hkVector4 m_surfaceVelocity;                                              // +0x20
};
struct hkRootCdPoint { char pad[0x30]; };
struct hkCharacterProxyListener {
  virtual void v0();
  virtual void processConstraintsCallback(const hkArray<hkRootCdPoint>& manifold, hkSimplexSolverInput& input);
};
struct AW { hkArray<hkSurfaceConstraintInfo>* p; };
static __declspec(noinline) bool addMaxSlopePlane(hkReal maxSlopeCos, const hkVector4& up, int index, AW wa) // 0xb59380
{
  hkArray<hkSurfaceConstraintInfo>& surfaceConstraintsInOut = *wa.p;
  const hkReal surfaceVerticalComponent = surfaceConstraintsInOut[index].m_plane.dot3(up);
  if (surfaceVerticalComponent > 0.01f && surfaceVerticalComponent < maxSlopeCos) {
    hkSurfaceConstraintInfo& newConstraint = surfaceConstraintsInOut.expandOne();
    newConstraint = surfaceConstraintsInOut[index];
    newConstraint.m_plane.addMul4(-surfaceVerticalComponent, up);
    newConstraint.m_plane.normalize3();
    return true;
  }
  return false;
}
struct hkCharacterProxyBase {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void extractSurfaceConstraintInfo(const hkRootCdPoint& hit, hkSurfaceConstraintInfo& surfaceOut, hkReal timeTravelled) const; // +0xc
};
struct hkCharacterProxy : hkCharacterProxyBase {
  char pad_4[0xc];
  hkVector4 m_velocity;                                                     // +0x10
  char pad_20[0x20];
  hkVector4 m_up;                                                           // +0x40
  char pad_50[0x14];
  int m_userPlanes;                                                         // +0x64
  hkReal m_maxCharacterSpeedForSolver;                                      // +0x68
  char pad_6c[8];
  hkArray<hkRootCdPoint> m_manifold;                                        // +0x74
  hkArray<hkCharacterProxyListener*> m_listeners;                           // +0x80
  char pad_8c[0x18];
  hkReal m_maxSlopeCosine;                                                  // +0xa4
  __forceinline void fireConstraintsProcessed(const hkArray<hkRootCdPoint>& manifold, hkSimplexSolverInput& input) const {
    for (int i = m_listeners.getSize() - 1; i >= 0; i--)
      m_listeners[i]->processConstraintsCallback(manifold, input);
  }
  void checkSupport(const hkVector4& direction, hkSurfaceInfo& ground);
};
// FUNCTION: 00b5c2e0
void hkCharacterProxy::checkSupport(const hkVector4& direction, hkSurfaceInfo& ground)
{
  timerCommand("TtcheckSupport");
  {
    hkLocalArray<hkSurfaceConstraintInfo> constraints(m_manifold.getSize() + m_userPlanes + 10);
    constraints.setSizeUnchecked(m_manifold.getSize());
    for (int i = 0; i < m_manifold.getSize(); i++) {
      extractSurfaceConstraintInfo(m_manifold[i], constraints[i], 0.0f);
      AW w = { &constraints };
      addMaxSlopePlane(m_maxSlopeCosine, m_up, i, w);
    }
    if (constraints.getCapacity() - constraints.getSize() < m_userPlanes)
      constraints.reserve(constraints.getSize() + m_userPlanes);
    hkLocalArray<hkSurfaceConstraintInteraction> interactions(constraints.getSize() + m_userPlanes);
    interactions.setSize(constraints.getSize() + m_userPlanes);
    hkSimplexSolverInput input;
    input.m_velocity.setAdd4(direction, m_velocity);
    input.m_deltaTime = 1.0f / 60.0f;
    input.m_minDeltaTime = 1.0f / 60.0f;
    hkVector4& iu = input.m_upVector; iu = m_up;
    input.m_maxSurfaceVelocity.setAll(m_maxCharacterSpeedForSolver);
    input.m_constraints = constraints.begin();
    input.m_numConstraints = m_manifold.getSize();
    hkSimplexSolverOutput output;
    output.m_planeInteractions = interactions.begin();
    fireConstraintsProcessed(m_manifold, input);
    hkSimplexSolverSolve(input, output);
    output.m_velocity.z = output.m_velocity.z; // FILLER: x87 operand order
    output.m_velocity.sub4(m_velocity);
    const hkReal d = output.m_velocity.dot3(direction);
    ground.m_supported = d < 0.99f;
    hkVector4 slide;
    slide.setAddMul4(output.m_velocity, direction, -d);
    ground.m_surfaceIsDynamic = slide.lengthSquared3() > 0.01f;
    ground.m_surfaceVelocity.setZero4();
    ground.m_surfaceNormal.setZero4();
    int numTouching = 0;
    for (int i = 0; i < input.m_numConstraints; i++) {
      if (interactions[i].m_touched && constraints[i].m_plane.dot3(direction) < -0.08f) {
        numTouching++;
        ground.m_surfaceNormal.add4(constraints[i].m_plane);
        ground.m_surfaceVelocity.add4(constraints[i].m_velocity);
        ground.m_surfaceNormal.z = ground.m_surfaceNormal.z; // FILLER: x87 operand order in normalize3
      }
    }
    if (numTouching > 0) {
      ground.m_surfaceNormal.normalize3();
      ground.m_surfaceVelocity.mul4(1.0f / numTouching);
    } else {
      ground.m_supported = false;
    }
    timerCommand("Et");
  }
}
