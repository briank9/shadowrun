// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the standard value of a menu property at 01987738 (kind 5, text with the value 0); builds it at the first call and registers its clean-up 00f01384; used by Ui_InitTextProperties and 11 more functions.
// Singleton_GetVariantFive: function-local static (default variant from a by-value maker, destroyed atexit),
// set to type 5 with a zero payload on every call.
struct Variant {
  int v[4];
  ~Variant();
};
Variant __stdcall MakeEmptyVariant();

// FUNCTION: 00b77dea
Variant* GetVariantFive() {
  static Variant s = MakeEmptyVariant();
  s.v[1] = 0;
  s.v[0] = 5;
  return &s;
}
