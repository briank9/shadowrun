// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the standard value of a menu property at 019877b0 (kind 6, colour with the value 80000000); builds it at the first call and registers its clean-up 00f013d1; used by Ctx_LoadSevenFields and 2 more functions.
// Singleton_GetVariantSix: function-local static (default variant from a by-value maker, destroyed atexit),
// set to type 6 with payload 0x80000000 on every call.
struct Variant {
  int v[4];
  ~Variant();
};
Variant __stdcall MakeEmptyVariant();

// FUNCTION: 00b784f1
Variant* GetVariantSix() {
  static Variant s = MakeEmptyVariant();
  s.v[0] = 6;
  s.v[1] = 0x80000000;
  return &s;
}
