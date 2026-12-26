// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the standard value of a menu property at 019879ec (kind 5, text with the value 0); builds it at the first call and registers its clean-up 00f0141e.
// Singleton_GetVariantFive: function-local static (default variant from a by-value maker, destroyed atexit),
// set to type 5 with a zero payload on every call.
struct Variant {
  int v[4];
  ~Variant();
};
Variant __stdcall MakeEmptyVariant();

// FUNCTION: 00b78d09
Variant* GetVariantFive() {
  static Variant s = MakeEmptyVariant();
  s.v[1] = 0;
  s.v[0] = 5;
  return &s;
}
