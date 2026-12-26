// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Asks this agent (multi sphere against triangle, bodies in the other order) for the closest points of its two bodies; the found points are turned round again.
// NAME: hkSymmetricAgentLinearCast_hkMultiSphereTriangleAgent_getClosestPoints_00a786a0
// hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf03: getClosestPoints: wrap the point collector
// in a local hkFlipCdPointCollector (early-out distance HK_REAL_MAX) and call the agent with the bodies swapped.
struct hkCdBody;
struct hkCollisionInput;
struct hkCdPoint;
extern const float HK_REAL_MAX;                        // DAT_00f2a7a4
class hkCdPointCollector {
public:
  hkCdPointCollector() { reset(); }
  void reset() { m_earlyOutDistance = HK_REAL_MAX; }
  virtual void addCdPoint(const hkCdPoint& p) = 0;
  float m_earlyOutDistance;
};
class hkFlipCdPointCollector : public hkCdPointCollector {
public:
  hkFlipCdPointCollector(hkCdPointCollector& c) : m_collector(c) {}
  virtual void addCdPoint(const hkCdPoint& p);
  hkCdPointCollector& m_collector;
};
struct hkAgent {
  void getClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkCdPointCollector& collector);
};
struct hkSymmetricAgent : hkAgent {
  void getClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkCdPointCollector& collector);
};

// FUNCTION: 00a786a0
void hkSymmetricAgent::getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdPointCollector& collector) {
  hkFlipCdPointCollector flippedCollector(collector);
  hkAgent::getClosestPoints(bodyB, bodyA, input, flippedCollector);
}
