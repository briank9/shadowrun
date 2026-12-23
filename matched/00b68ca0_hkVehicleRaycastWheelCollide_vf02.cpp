// STATUS: PARTIAL
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the ground under each vehicle wheel with a ray: stores contact point, normal, touched body, friction, suspension length and suspension speed; without a hit the wheel hangs at full suspension length.
// NAME: hkpVehicleRaycastWheelCollide::collideWheels
// NOTE: no knobs. Open: x87 operand order of (suspensionLength + radius), 2 instructions.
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
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
struct hkRotation { hkVector4 m_col[3]; __forceinline const hkVector4& getColumn(int i) const { return m_col[i]; } };
struct hkTransform { hkRotation m_rotation; hkVector4 m_translation; __forceinline const hkRotation& getRotation() const { return m_rotation; } };
template <typename T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; __forceinline T& operator[](int i) { return m_data[i]; } __forceinline const T& operator[](int i) const { return m_data[i]; } };
struct hkpRigidBody;
struct hkpCollidable { char pad0[0x10]; signed char m_ownerOffset; char pad11[7]; signed char m_type; __forceinline void* getOwner() const { return (void*)((const char*)this + m_ownerOffset); } };
__forceinline hkpRigidBody* hkpGetRigidBody(const hkpCollidable* c) { return c->m_type == 1 ? (hkpRigidBody*)c->getOwner() : 0; }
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
struct hkpShapeRayCastCollectorOutput { hkVector4 m_normal; hkReal m_hitFraction; int m_extraInfo; int m_pad[2]; __forceinline hkpShapeRayCastCollectorOutput() { m_hitFraction = 1.0f; m_extraInfo = -1; } };
struct hkpShapeRayCastOutput : hkpShapeRayCastCollectorOutput { unsigned m_shapeKeys[8]; int m_shapeKeyIndex; __forceinline hkpShapeRayCastOutput() { m_shapeKeyIndex = 0; m_shapeKeys[0] = 0xffffffff; } };
struct hkpWorldRayCastOutput : hkpShapeRayCastOutput { const hkpCollidable* m_rootCollidable; __forceinline hkpWorldRayCastOutput() : m_rootCollidable(0) {} __forceinline bool hasHit() const { return m_rootCollidable != 0; } };
struct CollisionDetectionWheelOutput { hkContactPoint m_contactPoint; hkReal m_contactFriction; hkpRigidBody* m_contactBody; unsigned m_contactShapeKey; hkReal m_currentSuspensionLength, m_suspensionRelativeVelocity, m_clippedInvContactDotSuspension; };
struct hkpVehicleRaycastWheelCollide {
  virtual void v0(); virtual void v1();
  virtual void collideWheels(const hkReal deltaTime, hkpVehicleInstance* vehicle, CollisionDetectionWheelOutput* cdInfoOut);
  virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void calcSingleWheelGroundFriction(hkpVehicleInstance* vehicle, signed char wheelInfoNum, const hkpWorldRayCastOutput& output, hkReal& frictionOut) const;   // +0x1c
  virtual void castSingleWheel(const hkpVehicleInstance::WheelInfo& wheelInfo, hkpVehicleInstance* vehicle, hkpWorldRayCastOutput& output);   // +0x20
  virtual void updatePhantom(hkpVehicleInstance* vehicle);   // +0x24
};
// FUNCTION: 00b68ca0
void hkpVehicleRaycastWheelCollide::collideWheels(const hkReal deltaTime, hkpVehicleInstance* vehicle, CollisionDetectionWheelOutput* cdInfoOut)
{
  updatePhantom(vehicle);
  for (signed char w_it = 0; w_it < vehicle->m_data->m_numWheels; w_it++) {
    CollisionDetectionWheelOutput& cd_wheelInfo = cdInfoOut[w_it];
    hkpVehicleInstance::WheelInfo& wheel_info = vehicle->m_wheelsInfo[w_it];
    hkpWorldRayCastOutput output;
    castSingleWheel(wheel_info, vehicle, output);
    hkReal suspensionLength = vehicle->m_suspension->m_wheelParams[w_it].m_length;
    hkReal radius = vehicle->m_data->m_wheelParams[w_it].m_radius;
    if (output.hasHit()) {
      cd_wheelInfo.m_contactPoint.m_separatingNormal.x = output.m_normal.x;
      cd_wheelInfo.m_contactPoint.m_separatingNormal.y = output.m_normal.y;
      cd_wheelInfo.m_contactPoint.m_separatingNormal.z = output.m_normal.z;
      for (int i = 0; i < 8 && output.m_shapeKeys[i] != 0xffffffff; i++) cd_wheelInfo.m_contactShapeKey = output.m_shapeKeys[i];
      hkpRigidBody* groundBody = hkpGetRigidBody(output.m_rootCollidable);
      cd_wheelInfo.m_contactBody = groundBody;
      hkReal hitDistance = (suspensionLength + radius) * output.m_hitFraction;
      cd_wheelInfo.m_currentSuspensionLength = hitDistance - radius;
      hkVector4 contactPos; contactPos.setAddMul4(wheel_info.m_hardPointWs, wheel_info.m_suspensionDirectionWs, hitDistance);
      cd_wheelInfo.m_contactPoint.m_position = contactPos;
      hkReal friction = groundBody->getFriction();
      calcSingleWheelGroundFriction(vehicle, w_it, output, friction);
      cd_wheelInfo.m_contactFriction = friction;
      hkReal cosine = cd_wheelInfo.m_contactPoint.m_separatingNormal.dot3(wheel_info.m_suspensionDirectionWs);
      hkVector4 chassisVel; vehicle->getChassis()->getPointVelocity(cd_wheelInfo.m_contactPoint.m_position, chassisVel);
      hkVector4 groundVel; groundBody->getPointVelocity(cd_wheelInfo.m_contactPoint.m_position, groundVel);
      hkVector4 relVel; relVel.setSub4(chassisVel, groundVel);
      hkReal projVel = cd_wheelInfo.m_contactPoint.m_separatingNormal.dot3(relVel);
      if (cosine >= -vehicle->m_data->m_normalClippingAngleCos) {
        cd_wheelInfo.m_suspensionRelativeVelocity = 0.0f;
        cd_wheelInfo.m_clippedInvContactDotSuspension = 1.0f / vehicle->m_data->m_normalClippingAngleCos;
      } else {
        hkReal inv = -1.0f / cosine;
        cd_wheelInfo.m_suspensionRelativeVelocity = projVel * inv;
        cd_wheelInfo.m_clippedInvContactDotSuspension = inv;
      }
    } else {
      cd_wheelInfo.m_contactBody = 0;
      cd_wheelInfo.m_currentSuspensionLength = suspensionLength;
      cd_wheelInfo.m_suspensionRelativeVelocity = 0.0f;
      cd_wheelInfo.m_contactPoint.m_position = wheel_info.m_rayEndPointWs;
      hkVector4 n; n.setNeg4(wheel_info.m_suspensionDirectionWs);
      cd_wheelInfo.m_contactPoint.m_separatingNormal.x = n.x;
      cd_wheelInfo.m_contactPoint.m_separatingNormal.y = n.y;
      cd_wheelInfo.m_contactPoint.m_separatingNormal.z = n.z;
      cd_wheelInfo.m_contactFriction = 0.0f;
      cd_wheelInfo.m_clippedInvContactDotSuspension = 1.0f;
    }
  }
}
