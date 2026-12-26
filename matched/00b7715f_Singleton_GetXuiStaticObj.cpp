// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the standard value of a menu property at 01987620 (kind 2, whole number, value 100), builds it at the first call and registers its clean-up 00f01341; used by PropTable_InitDescriptors.
// Singleton_GetVariantInt100: function-local static (default variant from a by-value maker, destroyed atexit),
// set to the int 100 on every call.
struct Variant {
  int v[4];
  ~Variant();
};
Variant __stdcall MakeEmptyVariant();
void __stdcall Variant_SetInt(Variant* v, int i);

// FUNCTION: 00b7715f
Variant* GetVariantInt100() {
  static Variant s = MakeEmptyVariant();
  Variant_SetInt(&s, 100);
  return &s;
}
