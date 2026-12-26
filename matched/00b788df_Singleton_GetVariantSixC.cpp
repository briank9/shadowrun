// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the standard value of a menu property at 01987814 (kind 6, colour with the value ff0f0feb); builds it at the first call and registers its clean-up 00f013f2; used by Class_InitVtableAndFields and 1 more function.
// Singleton_GetVariantSix: function-local static (default variant from a by-value maker, destroyed atexit),
// set to type 6 with payload 0xff0f0feb on every call.
struct Variant {
  int v[4];
  ~Variant();
};
Variant __stdcall MakeEmptyVariant();

// FUNCTION: 00b788df
Variant* GetVariantSix() {
  static Variant s = MakeEmptyVariant();
  s.v[0] = 6;
  s.v[1] = 0xff0f0feb;
  return &s;
}
