// STATUS: MATCH
// DOES: [Physics] Calls 00a7f180 with the same arguments; virtual function 02 of hkSphereCapsuleAgent.
// NAME: hkSphereCapsuleAgent_Call_00a7f180
// hkBvTreeStreamAgent::vf02: virtual forwarder to the static (cdecl) implementation with the same 4 arguments.
struct hkBvTreeStreamAgent {
  static void staticGetPenetrations(void* a, void* b, void* c, void* d);
  virtual void v0(); virtual void v1();
  virtual void getPenetrations(void* a, void* b, void* c, void* d);
};

// FUNCTION: 00a7f3c0
void hkBvTreeStreamAgent::getPenetrations(void* a, void* b, void* c, void* d) {
  staticGetPenetrations(a, b, c, d);
}
