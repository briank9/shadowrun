// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the standard value of a menu property at 01987750 (kind 1, yes or no with the value 0); builds it at the first call and registers its clean-up 00f0138f; used by UI_InitTransitionTable and 11 more functions.
// Singleton_GetVariantFive: function-local static (default variant from a by-value maker, destroyed atexit),
// set to type 1 with a zero payload on every call.
struct Variant {
  int v[4];
  ~Variant();
};
Variant __stdcall MakeEmptyVariant();

// FUNCTION: 00b77e26
Variant* GetVariantFive() {
  static Variant s = MakeEmptyVariant();
  s.v[1] = 0;
  s.v[0] = 1;
  return &s;
}
