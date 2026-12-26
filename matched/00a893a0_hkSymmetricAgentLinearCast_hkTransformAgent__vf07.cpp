// STATUS: MATCH
// DOES: [Physics] Same work as the hkTransformAgent does, with the two bodies exchanged.
// NAME: hkSymmetricTransformAgent_getClosestPoints
// hkSymmetricAgentLinearCast<hkBvTreeStreamAgent>::vf07: forward to the base member with the bodies swapped.
struct hkCdBody; struct hkCollisionInput; struct hkCdPointCollector;
struct Base {
  virtual void v0();
  void getClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& in, hkCdPointCollector& c);
};
struct hkSymmetricAgent : Base {
  virtual void getClosestPoints2(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& in, hkCdPointCollector& c);
};

// FUNCTION: 00a893a0
void hkSymmetricAgent::getClosestPoints2(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& in, hkCdPointCollector& c) {
  Base::getClosestPoints(b, a, in, c);
}
