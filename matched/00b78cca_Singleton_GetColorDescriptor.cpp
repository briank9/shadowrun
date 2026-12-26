// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the standard value of a menu property at 019879d4 (kind 6, colour with the value ff0f0f80); builds it at the first call and registers its clean-up 00f01429; used by Obj_ConstructWidgetDefaults and 1 more function.
// Singleton_GetVariantSix: function-local static (default variant from a by-value maker, destroyed atexit),
// set to type 6 with payload 0xff0f0f80 on every call.
struct Variant {
  int v[4];
  ~Variant();
};
Variant __stdcall MakeEmptyVariant();

// FUNCTION: 00b78cca
Variant* GetVariantSix() {
  static Variant s = MakeEmptyVariant();
  s.v[0] = 6;
  s.v[1] = 0xff0f0f80;
  return &s;
}
