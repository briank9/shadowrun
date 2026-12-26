// STATUS: MATCH
// DOES: [Physics] Calls hkShapeCollectionAgent_linearCastSwapped_00a86720 with the same arguments; virtual function 04 of hkListAgent and 1 more class.
// hkBvTreeStreamAgent::vf04: member forwarding its five arguments to the static (cdecl) implementation.
struct A; struct B; struct C; struct D; struct E;
struct hkBvTreeStreamAgent {
  static void staticImpl(const A& a, const B& b, const C& c, D& d, E* e);
  virtual void impl(const A& a, const B& b, const C& c, D& d, E* e);
};

// FUNCTION: 00a87500
void hkBvTreeStreamAgent::impl(const A& a, const B& b, const C& c, D& d, E* e) { staticImpl(a, b, c, d, e); }
