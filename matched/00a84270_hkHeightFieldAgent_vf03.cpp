// STATUS: MATCH
// DOES: [Physics] Calls hkpHeightFieldAgent::getClosestPoints (00a838b0) with the same arguments; virtual function 03 of hkHeightFieldAgent.
// hkBvTreeStreamAgent::vf02: virtual forwarder to the static (cdecl) implementation with the same 4 arguments.
struct hkBvTreeStreamAgent {
  static void staticGetPenetrations(void* a, void* b, void* c, void* d);
  virtual void v0(); virtual void v1();
  virtual void getPenetrations(void* a, void* b, void* c, void* d);
};

// FUNCTION: 00a84270
void hkBvTreeStreamAgent::getPenetrations(void* a, void* b, void* c, void* d) {
  staticGetPenetrations(a, b, c, d);
}
