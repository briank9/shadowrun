// STATUS: MATCH
// DOES: [Physics] Calls 00a8d380 with the same arguments; virtual function 04 of hkBvTreeStreamAgent and 1 more class.
// NAME: Call_00a8d380_00a720f0
// hkBvTreeStreamAgent::vf04: member forwarding its five arguments to the static (cdecl) implementation.
struct A; struct B; struct C; struct D; struct E;
struct hkBvTreeStreamAgent {
  static void staticImpl(const A& a, const B& b, const C& c, D& d, E* e);
  virtual void impl(const A& a, const B& b, const C& c, D& d, E* e);
};

// FUNCTION: 00a720f0
void hkBvTreeStreamAgent::impl(const A& a, const B& b, const C& c, D& d, E* e) { staticImpl(a, b, c, d, e); }
