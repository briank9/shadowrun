// STATUS: MATCH
// DOES: [Physics] Calls 00a721a0 with the second argument, the first argument, the third argument and the fourth argument; virtual function 07 in the vtable 00fcded4 and 1 more class.
// NAME: Call_00a721a0
// hkSymmetricAgentLinearCast<hkBvTreeStreamAgent>::vf07: forward to the base member with the bodies swapped.
struct hkCdBody; struct hkCollisionInput; struct hkCdPointCollector;
struct Base {
  virtual void v0();
  void getClosestPoints(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& in, hkCdPointCollector& c);
};
struct hkSymmetricAgent : Base {
  virtual void getClosestPoints2(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& in, hkCdPointCollector& c);
};

// FUNCTION: 00a74c50
void hkSymmetricAgent::getClosestPoints2(const hkCdBody& a, const hkCdBody& b, const hkCollisionInput& in, hkCdPointCollector& c) {
  Base::getClosestPoints(b, a, in, c);
}
