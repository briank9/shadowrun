// STATUS: 96.3% stock hkIterativeLinearCastAgent::linearCast; left: load/store order of m_parent and m_shapeKey in the hkCdBody constructor and the order of the first two products of the second dot3
// FLAGS: /O2 /Gy /GS-
// NAME: hkIterativeLinearCastAgent::linearCast
// DOES: [Physics] Moves one body along a straight path step by step and reports the first point where it would touch the other body.
typedef float hkReal;
#define HK_REAL_MAX 3.40282e+38f
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkVector4() {}
  hkReal& operator()(int i) { return (&x)[i]; }
  const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
  __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
};
struct hkBool { char m_bool; hkBool() {} hkBool(bool b) : m_bool(b) {} __forceinline operator bool() const { return m_bool != 0; } __forceinline hkBool& operator=(bool b) { m_bool = b; return *this; } };
struct hkContactPoint {
  hkVector4 m_position, m_separatingNormal;
  __forceinline void operator=(const hkContactPoint& o) { m_position = o.m_position; m_separatingNormal = o.m_separatingNormal; }
  const hkVector4& getPosition() const { return m_position; }
  __forceinline void setPosition(const hkVector4& p) { m_position = p; }
  const hkVector4& getNormal() const { return m_separatingNormal; }
  hkReal getDistance() const { return m_separatingNormal.w; }
  __forceinline void setDistance(hkReal d) { m_separatingNormal.w = d; }
  void setSeparatingNormal(const hkVector4& normal, hkReal dist);                                // 0xa76eb0
};
struct hkRotation { hkVector4 m_col[3]; };
struct hkTransform {
  hkRotation m_rotation; hkVector4 m_translation;
  const hkVector4& getTranslation() const { return m_translation; }
  __forceinline void setTranslation(const hkVector4& v) { m_translation = v; }
};
struct hkMotionState {
  hkTransform m_transform;
  hkVector4 m_rest[8];
  hkMotionState() {}
  hkMotionState(const hkMotionState& o);                                                         // 0xa88c20
  hkTransform& getTransform() { return m_transform; }
  const hkTransform& getTransform() const { return m_transform; }
};
struct hkShape { int pad[3]; int m_type; int getType() const { return m_type; } };
struct hkCdBody {
  const hkShape* m_shape; int m_shapeKey; const void* m_motion; const hkCdBody* m_parent;
  __forceinline hkCdBody(const hkCdBody* parent, const hkMotionState* ms) { m_motion = ms; m_shapeKey = parent->m_shapeKey; m_parent = parent; m_shape = parent->m_shape; }
  const hkShape* getShape() const { return m_shape; }
  const hkTransform& getTransform() const { return *(const hkTransform*)m_motion; }
  const hkMotionState& getMotionState() const { return *(const hkMotionState*)m_motion; }
};
struct hkCdPoint {
  hkContactPoint m_contact; const hkCdBody& m_cdBodyA; const hkCdBody& m_cdBodyB;
  __forceinline hkCdPoint(const hkCdBody& a, const hkCdBody& b) : m_cdBodyA(a), m_cdBodyB(b) {}
};
struct hkCdPointCollector {
  hkReal m_earlyOutDistance;
  __forceinline hkCdPointCollector() { reset(); }
  virtual ~hkCdPointCollector() {}
  virtual void addCdPoint(const hkCdPoint& p) = 0;
  __forceinline void reset() { m_earlyOutDistance = HK_REAL_MAX; }
  hkReal getEarlyOutDistance() const { return m_earlyOutDistance; }
};
struct hkSimpleClosestContactCollector : hkCdPointCollector {
  hkBool m_hasHit;
  hkContactPoint m_hitPoint;
  __forceinline hkSimpleClosestContactCollector() { reset(); }
  virtual ~hkSimpleClosestContactCollector() {}
  virtual void addCdPoint(const hkCdPoint& p);
  __forceinline void reset() { m_hasHit = false; m_hitPoint.setDistance(HK_REAL_MAX); hkCdPointCollector::reset(); }
  hkBool hasHit() const { return m_hasHit; }
  const hkContactPoint& getHitContact() const { return m_hitPoint; }
};
struct hkCollisionInput;
typedef void (__cdecl *GetClosestPointsFunc)(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkCdPointCollector& collector);
struct hkCollisionDispatcher {
  struct Agent2Entry { GetClosestPointsFunc m_getClosestPointFunc; int pad[4]; };
  char m_pad0[0x194];
  unsigned char m_agent2Types[32][32];
  char m_pad594[0x99c - 0x594];
  Agent2Entry m_agent2Func[64];
  __forceinline GetClosestPointsFunc getClosestPointsFunc(int typeA, int typeB) const { return m_agent2Func[m_agent2Types[typeA][typeB]].m_getClosestPointFunc; }
};
struct hkCollisionAgentConfig { hkReal m_iterativeLinearCastEarlyOutDistance; int m_iterativeLinearCastMaxIterations; };
struct hkCollisionInput {
  const hkCollisionDispatcher* m_dispatcher; hkReal m_tolerance; void* m_filter; void* m_convexListFilter; int m_createPredictiveAgents;
  hkReal getTolerance() const { return m_tolerance; }
  void setTolerance(hkReal t) { m_tolerance = t; }
};
struct hkLinearCastCollisionInput : hkCollisionInput {
  hkVector4 m_path;                                                                              // +0x20
  hkReal m_maxExtraPenetration;                                                                  // +0x30
  hkReal m_cachedPathLength;                                                                     // +0x34
  hkCollisionAgentConfig* m_config;                                                              // +0x38
};
struct hkCollisionAgent {
  virtual ~hkCollisionAgent(); virtual void v1(); virtual void v2();
  virtual void getClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkCdPointCollector& collector) = 0;   // +0x0c
  virtual void linearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector& collector, hkCdPointCollector* startCollector) = 0;
};
struct hkIterativeLinearCastAgent : hkCollisionAgent {
  virtual void linearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector& collector, hkCdPointCollector* startCollector);
};

// FUNCTION: 00a943e0
void hkIterativeLinearCastAgent::linearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector& collector, hkCdPointCollector* startCollector)
{
  hkSimpleClosestContactCollector startCollector_;
  hkCollisionInput tmpInput = input;
  tmpInput.setTolerance(tmpInput.getTolerance() + input.m_cachedPathLength);
  getClosestPoints(bodyA, bodyB, tmpInput, startCollector_);
  if (!startCollector_.hasHit())
    return;
  hkCdPoint point(bodyA, bodyB);
  point.m_contact = startCollector_.getHitContact();
  if (point.m_contact.getDistance() < input.getTolerance() && startCollector)
    startCollector->addCdPoint(point);
  const hkReal startDistance = startCollector_.getHitContact().getDistance();
  hkReal pathProjected = startCollector_.getHitContact().getNormal().dot3(input.m_path);
  const hkReal endDistance = startDistance + pathProjected;
  if (endDistance > 0.0f)
    return;
  if (pathProjected + input.m_maxExtraPenetration >= 0.0f)
    return;
  if (startDistance <= input.m_config->m_iterativeLinearCastEarlyOutDistance) {
    if (startDistance > 0.0f) {
      const hkReal fraction = startDistance / (startDistance - endDistance);
      if (fraction > collector.getEarlyOutDistance())
        return;
      point.m_contact.setDistance(fraction);
    } else {
      point.m_contact.setDistance(0.0f);
    }
    collector.addCdPoint(point);
    return;
  }
  point.m_contact.setDistance(startDistance / (startDistance - endDistance));
  {
    hkSimpleClosestContactCollector checkPointCollector;
    hkMotionState ms = bodyA.getMotionState();
    hkCdBody moved(&bodyA, &ms);
    for (int i = input.m_config->m_iterativeLinearCastMaxIterations - 1; i >= 0; i--) {
      checkPointCollector.reset();
      {
        hkVector4 newPosition;
        newPosition.setAddMul4(bodyA.getTransform().getTranslation(), input.m_path, point.m_contact.getDistance());
        ms.getTransform().setTranslation(newPosition);
      }
      getClosestPoints(moved, bodyB, tmpInput, checkPointCollector);
      {
        hkReal proj = checkPointCollector.getHitContact().getNormal().dot3(input.m_path);
        if (proj >= 0.0f)
          return;
        proj = -proj;
        const hkReal dist = checkPointCollector.getHitContact().getDistance();
        const hkReal t = point.m_contact.getDistance();
        const hkReal check = t * proj;
        if (check + dist > proj)
          return;
        const hkReal newT = t + dist / proj;
        if (newT > collector.getEarlyOutDistance())
          return;
        point.m_contact.setPosition(checkPointCollector.getHitContact().getPosition());
        point.m_contact.setSeparatingNormal(checkPointCollector.getHitContact().getNormal(), newT);
        if (dist <= input.m_config->m_iterativeLinearCastEarlyOutDistance)
          break;
      }
    }
    collector.addCdPoint(point);
  }
}
