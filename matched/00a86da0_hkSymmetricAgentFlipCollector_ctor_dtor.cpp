// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Finds the closest points of two bodies without an agent (convex shape against list of convex shapes), with the bodies in the other order; the found points are turned round again.
// NAME: hkConvexListAgent_getClosestPointsSwapped_00a86da0
// hkSymmetricAgentFlipCollector::ctor_dtor: hkSymmetricAgent<...>::staticGetClosestPoints: wrap the point collector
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
  static void staticGetClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkCdPointCollector& collector);
};
struct hkSymmetricAgent {
  static void staticGetClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkCdPointCollector& collector);
};

// FUNCTION: 00a86da0
void hkSymmetricAgent::staticGetClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdPointCollector& collector) {
  hkFlipCdPointCollector flippedCollector(collector);
  hkAgent::staticGetClosestPoints(bodyB, bodyA, input, flippedCollector);
}
