// STATUS: 91.1% wheel pointer read before the point is filled; left: two one-row groups (push edi order, ecx for edx in the address of the point); the old order filler J_ is still in
// FLAGS: /O2 /Gy
// DOES: [Physics] Adds one tyre mark point per wheel: strength from the skid energy between a minimum and a maximum (0 to 255), left and right edge of the wheel contact moved forward by the chassis velocity for this step.
// NAME: hkpTyremarksInfo::updateTyremarksInfo
// NOTE: no-code knob: J_(vehicle) returns its argument and only changes the order of the x87 constants. The right point is added component by component. Open: edi is pushed later in the original, and the address of the point goes through ecx, not edx.
typedef float hkReal;
struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal(const hkReal& x) : m_real(x) {} __forceinline operator hkReal() const { return m_real; } };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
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
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
  __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
  void _setRotatedDir(const struct hkRotation& r, const hkVector4& v);
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
};
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
struct hkRotation { hkVector4 m_col[3]; __forceinline const hkVector4& getColumn(int i) const { return m_col[i]; } };
struct hkTransform { hkRotation m_rotation; hkVector4 m_translation; __forceinline const hkRotation& getRotation() const { return m_rotation; } };
template <typename T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; __forceinline T& operator[](int i) { return m_data[i]; } __forceinline const T& operator[](int i) const { return m_data[i]; } };
struct hkpRigidBody { char pad0[0x5c]; hkReal m_friction; char pad60[0xb0 - 0x60]; hkTransform m_transform; char padf0[0x90]; hkVector4 m_linearVelocity;   // +0x5c, +0xb0, +0x180
  __forceinline const hkVector4& getLinearVelocity() const { return m_linearVelocity; } __forceinline const hkTransform& getTransform() const { return m_transform; } __forceinline hkReal getFriction() const { return m_friction; }
  void getPointVelocity(const hkVector4& p, hkVector4& vecOut) const; };   // 0x8c95e0
struct hkpVehicleData {
  struct WheelComponentParams { hkReal m_radius, m_mass, m_width; char padc[0x28 - 0xc]; };
  char pad0[0x20]; signed char m_numWheels; hkRotation m_chassisOrientation; char pad60[0x24]; hkReal m_normalClippingAngleCos; hkArray<WheelComponentParams> m_wheelParams;   // +0x20, +0x30, +0x84, +0x88
};
struct hkpVehicleSuspension { struct SuspensionWheelParameters { hkVector4 m_hardpointChassisSpace, m_directionChassisSpace; hkReal m_length; }; char pad0[8]; hkArray<SuspensionWheelParameters> m_wheelParams; };
struct hkpVehicleInstance {
  struct WheelInfo { hkContactPoint m_contactPoint; hkReal m_contactFriction; hkpRigidBody* m_contactBody; unsigned m_contactShapeKey; hkVector4 m_hardPointWs, m_rayEndPointWs; hkReal m_currentSuspensionLength;
    hkVector4 m_suspensionDirectionWs, m_spinAxisCs, m_spinAxisWs, m_steeringOrientationCs; hkReal m_spinVelocity, m_spinAngle, m_skidEnergyDensity, m_sideForce, m_forwardSlipVelocity, m_sideSlipVelocity; };   // size 0xc0
  char pad0[0x18]; hkpRigidBody* m_chassis; hkpVehicleData* m_data; char pad20[0x14]; hkpVehicleSuspension* m_suspension; char pad38[0x10]; hkArray<WheelInfo> m_wheelsInfo;   // +0x18, +0x1c, +0x34, +0x48
  __forceinline hkpRigidBody* getChassis() const { return m_chassis; }
};
struct hkpTyremarkPoint { hkVector4 m_pointLeft; hkVector4 m_pointRight; __forceinline hkpTyremarkPoint() {} };
struct hkpTyremarksWheel { void addTyremarkPoint(hkpTyremarkPoint& point); };   // 0xb6fe70
struct hkpTyremarksInfo { virtual ~hkpTyremarksInfo(); int m_ref; hkReal m_minTyremarkEnergy, m_maxTyremarkEnergy; hkArray<hkpTyremarksWheel*> m_tyremarksWheel;
  virtual void updateTyremarksInfo(hkReal timestep, const hkpVehicleInstance* vehicle); };
// FUNCTION: 00b6fef0
void hkpTyremarksInfo::updateTyremarksInfo(hkReal timestep, const hkpVehicleInstance* vehicle)
{
  const hkpRigidBody* chassis = J_(vehicle)->getChassis();
  hkVector4 movement; movement.setMul4(timestep, chassis->getLinearVelocity());
  hkVector4 chassisRight; chassisRight._setRotatedDir(chassis->getTransform().getRotation(), vehicle->m_data->m_chassisOrientation.getColumn(2));
  for (int w_it = 0; w_it < vehicle->m_data->m_numWheels; w_it++) {
    hkReal strength = vehicle->m_wheelsInfo[w_it].m_skidEnergyDensity - m_minTyremarkEnergy;
    if (strength > 0.0f) {
      strength = strength * (255.0f / (m_maxTyremarkEnergy - m_minTyremarkEnergy));
      if (strength > 255.0f) strength = 255.0f;
    } else {
      strength = 0.0f;
    }
    hkReal width = vehicle->m_data->m_wheelParams[w_it].m_width;
    hkVector4 lift; lift.setMul4(0.05f, vehicle->m_wheelsInfo[w_it].m_contactPoint.m_separatingNormal);
    hkVector4 pos; pos.setAdd4(vehicle->m_wheelsInfo[w_it].m_contactPoint.m_position, lift);
    hkVector4 offL; offL.setMul4(width * -0.5f, chassisRight);
    hkVector4 left; left.setAdd4(pos, offL);
    hkVector4 offR; offR.setMul4(width * 0.5f, chassisRight);
    hkVector4 right; right.setAdd4(pos, offR);
    left.add4(movement);
    hkpTyremarksWheel* wheel = m_tyremarksWheel[w_it];
    right.x += movement.x;
    hkpTyremarkPoint point;
    point.m_pointLeft = left;
    point.m_pointLeft(3) = strength;
    point.m_pointRight.x = right.x;
    right.y += movement.y;
    point.m_pointRight.y = right.y;
    right.z += movement.z;
    point.m_pointRight.z = right.z;
    point.m_pointRight.w = strength;
    wheel->addTyremarkPoint(point);
  }
}
