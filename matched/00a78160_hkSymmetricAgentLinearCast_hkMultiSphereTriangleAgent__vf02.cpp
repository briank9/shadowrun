// STATUS: MATCH
// DOES: [Physics] Asks this agent (multi sphere against triangle, bodies in the other order) if its two bodies touch; the found pairs are turned round again.
// NAME: hkSymmetricAgentLinearCast_hkMultiSphereTriangleAgent_getPenetrations_00a78160
// hkSymmetricAgentLinearCast<hkShapeCollectionAgent>::vf02: getPenetrations (member, base member call):
// wrap the collector in a local hkFlipCdBodyPairCollector and call the agent with the bodies swapped.
struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } };
struct hkCdBody;
struct hkCollisionInput;
class hkCdBodyPairCollector {
public:
  hkCdBodyPairCollector() : m_earlyOut(false) {}
  virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b) = 0;
  hkBool m_earlyOut;
};
class hkFlipCdBodyPairCollector : public hkCdBodyPairCollector {
public:
  hkFlipCdBodyPairCollector(hkCdBodyPairCollector& c) : m_collector(c) {}
  virtual void addCdBodyPair(const hkCdBody& a, const hkCdBody& b);
  hkCdBodyPairCollector& m_collector;
};
struct hkBvTreeStreamAgent {
  void getPenetrations(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkCdBodyPairCollector& collector);
};
struct hkSymmetricAgent : hkBvTreeStreamAgent {
  void getPenetrations(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& input, hkCdBodyPairCollector& collector);
};

// FUNCTION: 00a78160
void hkSymmetricAgent::getPenetrations(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkCollisionInput& input, hkCdBodyPairCollector& collector) {
  hkFlipCdBodyPairCollector flippedCollector(collector);
  hkBvTreeStreamAgent::getPenetrations(bodyB, bodyA, input, flippedCollector);
}
