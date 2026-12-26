// STATUS: MATCH
// DOES: [Physics] Calls hkBoxBoxAgent_staticGetPenetrations (00a821c0) with the same arguments; virtual function 02 of hkBoxBoxAgent.
// NAME: hkBoxBoxAgent_Call_hkBoxBoxAgent_staticGetPenetrations
// hkBvTreeStreamAgent::vf02: virtual forwarder to the static (cdecl) implementation with the same 4 arguments.
struct hkBvTreeStreamAgent {
  static void staticGetPenetrations(void* a, void* b, void* c, void* d);
  virtual void v0(); virtual void v1();
  virtual void getPenetrations(void* a, void* b, void* c, void* d);
};

// FUNCTION: 00a824b0
void hkBvTreeStreamAgent::getPenetrations(void* a, void* b, void* c, void* d) {
  staticGetPenetrations(a, b, c, d);
}
