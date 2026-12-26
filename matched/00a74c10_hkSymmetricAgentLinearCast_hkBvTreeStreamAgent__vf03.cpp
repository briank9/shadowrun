// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Asks this agent (shape tree with a stream of small agents, bodies in the other order) for the closest points of its two bodies; the found points are turned round again.
// NAME: hkSymmetricAgentLinearCast_hkBvTreeStreamAgent_getClosestPoints_00a74c10
// hkSymmetricAgentLinearCast<hkBvTreeStreamAgent>::vf03: getClosestPoints (member): wrap the collector in a local
// hkFlipCdPointCollector (early-out distance = HK_REAL_MAX) and call the agent with the bodies swapped.
extern const float HK_REAL_MAX;                       // 0xf2a7a4
struct hkCdBody;
struct hkCollisionInput;
struct hkCdPoint;
class hkCdPointCollector {
public:
  hkCdPointCollector() : m_earlyOutDistance(HK_REAL_MAX) {}
  virtual void addCdPoint(const hkCdPoint& p) = 0;
  float m_earlyOutDistance;
};
class hkFlipCdPointCollector : public hkCdPointCollector {
public:
  hkFlipCdPointCollector(hkCdPointCollector& c) : m_collector(c) {}
  virtual void addCdPoint(const hkCdPoint& p);
  hkCdPointCollector& m_collector;
};
struct hkBvTreeStreamAgent {
  static void staticGetClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkCdPointCollector& collector);
};
struct hkSymmetricAgent {
  void getClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkCdPointCollector& collector);
};

// FUNCTION: 00a74c10
void hkSymmetricAgent::getClosestPoints(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdPointCollector& collector) {
  hkFlipCdPointCollector flippedCollector(collector);
  hkBvTreeStreamAgent::staticGetClosestPoints(bodyB, bodyA, input, flippedCollector);
}
