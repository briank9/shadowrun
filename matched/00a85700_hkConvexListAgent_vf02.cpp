// STATUS: MATCH
// DOES: [Physics] Calls hkConvexListAgent_staticGetPenetrations (00a85600) with the same arguments; virtual function 02 of hkConvexListAgent.
// NAME: hkConvexListAgent_Call_hkConvexListAgent_staticGetPenetrations
// hkBvTreeStreamAgent::vf02: virtual forwarder to the static (cdecl) implementation with the same 4 arguments.
struct hkBvTreeStreamAgent {
  static void staticGetPenetrations(void* a, void* b, void* c, void* d);
  virtual void v0(); virtual void v1();
  virtual void getPenetrations(void* a, void* b, void* c, void* d);
};

// FUNCTION: 00a85700
void hkBvTreeStreamAgent::getPenetrations(void* a, void* b, void* c, void* d) {
  staticGetPenetrations(a, b, c, d);
}
