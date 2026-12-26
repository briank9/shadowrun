// STATUS: MATCH
// DOES: [Physics] Calls hkConvexListAgent_staticGetClosestPoints (00a85410) with the same arguments; virtual function 03 of hkConvexListAgent.
// NAME: hkConvexListAgent_Call_hkConvexListAgent_staticGetClosestPoints
// hkBvTreeStreamAgent::vf02: virtual forwarder to the static (cdecl) implementation with the same 4 arguments.
struct hkBvTreeStreamAgent {
  static void staticGetPenetrations(void* a, void* b, void* c, void* d);
  virtual void v0(); virtual void v1();
  virtual void getPenetrations(void* a, void* b, void* c, void* d);
};

// FUNCTION: 00a855e0
void hkBvTreeStreamAgent::getPenetrations(void* a, void* b, void* c, void* d) {
  staticGetPenetrations(a, b, c, d);
}
