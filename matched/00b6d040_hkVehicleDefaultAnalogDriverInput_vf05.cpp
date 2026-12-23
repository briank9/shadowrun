// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Decides if the driver wants to reverse: without auto reverse it returns the reverse button; otherwise it looks at the brake axis, the speed (about 5 km/h limit) and if the car already moves backwards.
// NAME: hkpVehicleDefaultAnalogDriverInput::calcTryingToReverse
// NOTE: the speed goes through a double local; this only gives the extra store and load of the original.
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
typedef float hkReal;
namespace hkMath { __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); } __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / sqrt(r); } }
struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal(const hkReal& x) : m_real(x) {} __forceinline operator hkReal() const { return m_real; } };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void mul4(hkReal rs) { hkReal r = hkReal(rs); x *= r; y *= r; z *= r; w *= r; }
  __forceinline void setMul4(hkReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void addMul4(hkReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1.y * v2.z - v1.z * v2.y; const hkReal ny = v1.z * v2.x - v1.x * v2.z; const hkReal nz = v1.x * v2.y - v1.y * v2.x;
    x = nx; y = ny; z = nz; w = 0.0f;
  }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline hkSimdReal length3() const { return hkMath::sqrt((x * x) + (y * y) + (z * z)); }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
  __forceinline void setRotatedDir(const struct hkRotation& r, const hkVector4& v);
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
};
struct hkRotation { hkVector4 m_col0, m_col1, m_col2; __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; } };
struct hkTransform { hkRotation m_rotation; hkVector4 m_translation; };
__forceinline void hkVector4::setRotatedDir(const hkRotation& t, const hkVector4& v)
{
  hkVector4 c0 = t.getColumn(0); hkVector4 c1 = t.getColumn(1); hkVector4 c2 = t.getColumn(2);
  
  x = c0.x * v(0) + c1.x * v(1) + c2.x * v(2); y = c0.y * v(0) + c1.y * v(1) + c2.y * v(2); z = c0.z * v(0) + c1.z * v(1) + c2.z * v(2);
}
struct hkBool { char m_bool; __forceinline hkBool() {} __forceinline hkBool(bool b) { m_bool = b; } __forceinline operator bool() const { return m_bool != 0; } };
struct hkpRigidBody { char pad0[0xb0]; hkTransform m_transform; char padf0[0x90]; hkVector4 m_linearVelocity;   // +0xb0, +0x180
  __forceinline const hkVector4& getLinearVelocity() const { return m_linearVelocity; } __forceinline const hkTransform& getTransform() const { return m_transform; } };
struct hkpVehicleData { char pad0[0x30]; hkVector4 m_chassisOrientation[2]; };   // forward axis +0x40
struct hkpVehicleInstance { char pad0[0x18]; hkpRigidBody* m_chassis; hkpVehicleData* m_data; char pad20[0xac]; hkBool m_tryingToReverse;   // +0xcc
  __forceinline const hkpRigidBody* getChassis() const { return m_chassis; } };
struct hkpVehicleDriverInputAnalogStatus { char pad0[8]; hkReal m_positionX, m_positionY; hkBool m_handbrakeButtonPressed, m_reverseButtonPressed; };
struct FilteredDriverInputOutput;
struct hkpVehicleDefaultAnalogDriverInput { virtual void v0(); int m_ref; hkReal m_slopeChangePointX, m_initialSlope, m_deadZone; hkBool m_autoReverse;
  hkBool calcTryingToReverse(const hkReal deltaTime, const hkpVehicleInstance* vehicle, const hkpVehicleDriverInputAnalogStatus* deviceStatus, FilteredDriverInputOutput& out); };
// FUNCTION: 00b6d040
hkBool hkpVehicleDefaultAnalogDriverInput::calcTryingToReverse(const hkReal deltaTime, const hkpVehicleInstance* vehicle, const hkpVehicleDriverInputAnalogStatus* deviceStatus, FilteredDriverInputOutput& out)
{
  if (!m_autoReverse) return deviceStatus->m_reverseButtonPressed;
  const hkpRigidBody* chassis = vehicle->getChassis();
  hkVector4 velocity = chassis->getLinearVelocity();
  double len = velocity.length3(); hkReal speed = (hkReal)len;
  hkBool wasReversing = vehicle->m_tryingToReverse;
  bool slow = speed < 1.3888889f;
  bool wantsReverse = deviceStatus->m_positionY > 0.1f;
  if (wantsReverse && speed > 1.1920929e-7f) {
      hkVector4 forwardCs = vehicle->m_data->m_chassisOrientation[1]; hkVector4 forward; forward.setRotatedDir(chassis->getTransform().m_rotation, forwardCs);
      velocity.normalize3();
      forward.normalize3();
      if (hkReal(velocity.x * forward.x + velocity.y * forward.y + velocity.z * forward.z) < 1.1920929e-7f) return true;
  }
  if (wasReversing) {
    if (slow) return wantsReverse;
    return true;
  }
  if (slow && wantsReverse) return true;
  return false;
}
