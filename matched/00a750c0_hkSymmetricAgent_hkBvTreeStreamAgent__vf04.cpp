// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Physics] Sweeps the two bodies of this agent (shape tree with a stream of small agents, bodies in the other order) against each other with the path reversed; the hits are turned round again.
// NAME: hkSymmetricAgent_hkBvTreeStreamAgent_linearCast_00a750c0
// hkSymmetricAgent<hkBvTreeStreamAgent>::vf04: hkSymmetricAgent<AGENT>::linearCast (member, static agent call): copy the
// linear-cast input with the path negated, wrap the collector(s) in hkSymmetricAgentFlipCastCollector and cast with
// the bodies swapped.
extern const float HK_REAL_MAX;                       // 0xf2a7a4
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
};
struct hkCdBody;
struct hkCdPoint;
struct hkLinearCastCollisionInput {
  char pad_0[0x20];
  hkVector4 m_path;                                    // +0x20
  char pad_30[0x10];
};
class hkCdPointCollector {
public:
  hkCdPointCollector() : m_earlyOutDistance(HK_REAL_MAX) {}
  virtual void addCdPoint(const hkCdPoint& p) = 0;
  float m_earlyOutDistance;
};
class hkSymmetricAgentFlipCastCollector : public hkCdPointCollector {
public:
  hkSymmetricAgentFlipCastCollector(const hkVector4& path, hkCdPointCollector& c) : m_path(path), m_parentCollector(c) {}
  virtual void addCdPoint(const hkCdPoint& p);
  hkVector4 m_path;                                    // +0x10
  hkCdPointCollector& m_parentCollector;               // +0x20
};
struct AGENT {
  static void staticLinearCast(const hkCdBody& a, const hkCdBody& b, const hkLinearCastCollisionInput& input, hkCdPointCollector& collector, hkCdPointCollector* startCollector);
};

struct hkSymmetricAgent {
  virtual void linearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector& collector, hkCdPointCollector* startCollector);
};

// FUNCTION: 00a750c0
void hkSymmetricAgent::linearCast(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkLinearCastCollisionInput& input, hkCdPointCollector& collector, hkCdPointCollector* startCollector) {
  hkLinearCastCollisionInput flippedInput = input;
  flippedInput.m_path.setNeg4(input.m_path);
  hkSymmetricAgentFlipCastCollector flippedCollector(input.m_path, collector);
  if (startCollector) {
    hkSymmetricAgentFlipCastCollector flippedStartCollector(input.m_path, *startCollector);
    AGENT::staticLinearCast(bodyB, bodyA, flippedInput, flippedCollector, &flippedStartCollector);
  } else {
    AGENT::staticLinearCast(bodyB, bodyA, flippedInput, flippedCollector, 0);
  }
}
