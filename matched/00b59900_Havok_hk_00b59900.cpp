// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Lets the character push the bodies it touches: for each contact it works out a push impulse limited by the character strength, adds the character weight, tells the listeners and applies the impulse. Contacts with another character are passed to the listeners.
// NAME: hkpCharacterProxy::applySurfaceInteractions
// NOTE: the dot product for the effective mass is written out: x by member name, y and z by index; this only chooses the x87 operand order.
typedef float hkReal;
struct hkSimdReal { hkReal m_real; __forceinline hkSimdReal(const hkReal& x) : m_real(x) {} __forceinline operator hkReal() const { return m_real; } };
struct hkMatrix3;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void mul4(hkReal rs) { hkReal r = hkReal(rs); x *= r; y *= r; z *= r; w *= r; }
  __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void addMul4(hkReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1.y * v2.z - v1.z * v2.y; const hkReal ny = v1.z * v2.x - v1.x * v2.z; const hkReal nz = v1.x * v2.y - v1.y * v2.x;
    x = nx; y = ny; z = nz; w = 0.0f;
  }
  void _setMul3(const hkMatrix3& m, const hkVector4& v);   // 0xb3c1c0
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (*this)(0) * a(0) + (*this)(1) * a(1) + (*this)(2) * a(2); }
};
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
struct hkpRigidBody; struct hkpCollidable {
  const void* m_shape; int m_shapeKey; const void* m_motion; const hkpCollidable* m_parent;
  signed char m_ownerOffset; char pad11[7]; signed char m_type;     // +0x18
  __forceinline void* getOwner() const { return (void*)((const char*)this + m_ownerOffset); }
};
__forceinline hkpRigidBody* hkpGetRigidBody(const hkpCollidable* c) { return c->m_type == 1 ? (hkpRigidBody*)c->getOwner() : 0; }
struct hkpRootCdPoint { hkContactPoint m_contact; const hkpCollidable* m_rootCollidableA; int m_shapeKeyA; const hkpCollidable* m_rootCollidableB; int m_shapeKeyB; };
struct hkpSurfaceConstraintInfo { hkVector4 m_plane; hkVector4 m_velocity; hkReal m_staticFriction, m_extraUpStaticFriction, m_extraDownStaticFriction, m_dynamicFriction; int m_priority; };
struct hkMatrix3 { hkVector4 m_col[3]; };
template <typename T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; __forceinline int getSize() const { return m_size; } __forceinline T& operator[](int i) { return m_data[i]; } __forceinline const T& operator[](int i) const { return m_data[i]; } };
struct hkpPropertyValue { unsigned __int64 m_data; __forceinline hkpPropertyValue() {} __forceinline hkpPropertyValue(const hkpPropertyValue& o) : m_data(o.m_data) {} __forceinline void* getPtr() const { return reinterpret_cast<void*>((unsigned)m_data); } };
struct hkpProperty { unsigned m_key; unsigned m_pad; hkpPropertyValue m_value; };
struct hkpWorldObject {
  char pad0[0x4c]; hkArray<hkpProperty> m_properties;       // +0x4c
  __forceinline bool hasProperty(unsigned key) const { for (int i = 0; i < m_properties.getSize(); i++) { if (m_properties[i].m_key == key) return true; } return false; }
  hkpPropertyValue getProperty(unsigned key) const;         // 0x60c720
};
struct hkpMotionBase { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
  virtual void getInertiaInvWorld(hkMatrix3& out) const;    // +0x24
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void applyPointImpulse(const hkVector4& imp, const hkVector4& p);   // +0x48
  unsigned short m_memSizeAndFlags; short m_referenceCount; };
struct hkpMotion : hkpMotionBase { unsigned char m_type; char pad9[0x60 - 9]; hkVector4 m_centerOfMass1; char pad70[0xdc - 0x70]; hkReal m_massInv; };
struct hkpRigidBody : hkpWorldObject {
  char pad58[0xa0 - 0x58]; hkpMotion m_motion;              // +0xa0
  __forceinline bool isFixedOrKeyframed() const { return m_motion.m_type == 7 || m_motion.m_type == 6; }
  __forceinline const hkVector4& getCenterOfMassInWorld() const { return m_motion.m_centerOfMass1; }
  __forceinline void getInertiaInvWorld(hkMatrix3& m) const { m_motion.getInertiaInvWorld(m); }
  __forceinline hkReal getMassInv() const { return m_motion.m_massInv; }
  __forceinline void applyPointImpulse(const hkVector4& imp, const hkVector4& p) { activate(); m_motion.applyPointImpulse(imp, p); }
  void getPointVelocity(const hkVector4& p, hkVector4& vecOut) const;   // 0x8c95e0
  void activate();                                          // 0xac27d0
};
__forceinline hkpWorldObject* hkpGetWorldObject(const hkpCollidable* c) { return (hkpWorldObject*)c->getOwner(); }
struct hkStepInfo { hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkpCharacterObjectInteractionEvent { hkVector4 m_position; hkVector4 m_normal; hkReal m_objectImpulse; hkReal m_timestep; hkReal m_projectedVelocity; hkReal m_objectMassInv; hkpRigidBody* m_body; };
struct hkpCharacterObjectInteractionResult { hkVector4 m_objectImpulse; hkVector4 m_impulsePosition; };
struct hkpCharacterProxy; struct hkpSimplexSolverInput;
struct hkpCharacterProxyListener {
  virtual ~hkpCharacterProxyListener() {}
  virtual void processConstraintsCallback(const hkArray<hkpRootCdPoint>& manifold, hkpSimplexSolverInput& input);
  virtual void contactPointAddedCallback(const hkpRootCdPoint& point);
  virtual void contactPointRemovedCallback(const hkpRootCdPoint& point);
  virtual void characterInteractionCallback(hkpCharacterProxy* proxy, hkpCharacterProxy* otherProxy, const hkContactPoint& contact);
  virtual void objectInteractionCallback(hkpCharacterProxy* proxy, const hkpCharacterObjectInteractionEvent& input, hkpCharacterObjectInteractionResult& output);
};
struct hkReferencedObject { virtual void v0(); unsigned short m_memSizeAndFlags; short m_referenceCount; };
struct hkpCharacterProxy : hkReferencedObject {
  void* m_entityListenerVtable; void* m_phantomListenerVtable; hkVector4 m_velocity; char pad20[0x4c];
  hkReal m_characterStrength, m_characterMass;              // +0x6c
  hkArray<hkpRootCdPoint> m_manifold; hkArray<hkpCharacterProxyListener*> m_listeners;   // +0x74, +0x80
  void applySurfaceInteractions(const hkStepInfo& stepInfo, const hkVector4& gravity);
};
// FUNCTION: 00b59900
void hkpCharacterProxy::applySurfaceInteractions(const hkStepInfo& stepInfo, const hkVector4& gravity)
{
  hkpCharacterObjectInteractionEvent event;
  event.m_timestep = stepInfo.m_deltaTime;
  for (int i = 0; i < m_manifold.getSize(); i++) {
    hkpWorldObject* object = hkpGetWorldObject(m_manifold[i].m_rootCollidableB);
    if (object->hasProperty(0x1300)) {
      hkpPropertyValue value = object->getProperty(0x1300);
      for (int j = m_listeners.getSize() - 1; j >= 0; j--) {
        if (m_listeners[j] != 0) m_listeners[j]->characterInteractionCallback(this, reinterpret_cast<hkpCharacterProxy*>(value.getPtr()), m_manifold[i].m_contact);
      }
    }
    hkpRigidBody* body = hkpGetRigidBody(m_manifold[i].m_rootCollidableB);
    if (body && !body->isFixedOrKeyframed()) {
      event.m_position = m_manifold[i].m_contact.m_position;
      event.m_position(3) = m_manifold[i].m_contact.m_separatingNormal(3);
      event.m_normal = m_manifold[i].m_contact.m_separatingNormal;
      event.m_body = body;
      hkVector4 pointVel;
      body->getPointVelocity(event.m_position, pointVel);
      pointVel.sub4(m_velocity);
      event.m_projectedVelocity = pointVel.dot3(event.m_normal);
      hkReal deltaVelocity = -event.m_projectedVelocity * 0.9f;
      if (event.m_position(3) < 0.0f) deltaVelocity += event.m_position(3) * stepInfo.m_invDeltaTime * 0.4f;
      hkpCharacterObjectInteractionResult output;
      output.m_impulsePosition = event.m_position;
      output.m_objectImpulse.setZero4();
      if (deltaVelocity < 0.0f) {
        hkMatrix3 inertiaInv;
        body->getInertiaInvWorld(inertiaInv);
        hkVector4 r; r.setSub4(event.m_position, body->getCenterOfMassInWorld());
        hkVector4 jacAng; jacAng.setCross(r, event.m_normal);
        hkVector4 rc; rc._setMul3(inertiaInv, jacAng);
        event.m_objectMassInv = hkSimdReal(rc.x * jacAng.x + rc(1) * jacAng(1) + rc(2) * jacAng(2));
        event.m_objectMassInv += body->getMassInv();
        event.m_objectImpulse = deltaVelocity / event.m_objectMassInv;
        hkReal maxPushImpulse = -m_characterStrength * stepInfo.m_deltaTime;
        if (event.m_objectImpulse < maxPushImpulse) event.m_objectImpulse = maxPushImpulse;
        output.m_objectImpulse.setMul4(event.m_objectImpulse, event.m_normal);
      } else {
        event.m_objectImpulse = 0.0f;
        event.m_objectMassInv = body->getMassInv();
      }
      hkVector4 deltaG; deltaG.setMul4(stepInfo.m_deltaTime, gravity);
      hkReal projectedG = deltaG.dot3(event.m_normal);
      if (event.m_projectedVelocity < 0.0f) projectedG -= event.m_projectedVelocity;
      if (projectedG < -1.1920929e-7f) output.m_objectImpulse.addMul4(projectedG * m_characterMass, event.m_normal);
      for (int j = m_listeners.getSize() - 1; j >= 0; j--) {
        if (m_listeners[j] != 0) m_listeners[j]->objectInteractionCallback(this, event, output);
      }
      body->applyPointImpulse(output.m_objectImpulse, output.m_impulsePosition);
    }
  }
}
