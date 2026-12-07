// STATUS: MATCH
// FLAGS: /O1 /Gy
// Singleton_GetVariantInt100: function-local static (default variant from a by-value maker, destroyed atexit),
// set to the int 0xfffe on every call.
struct Variant {
  int v[4];
  ~Variant();
};
Variant __stdcall MakeEmptyVariant();
void __stdcall Variant_SetInt(Variant* v, int i);

// FUNCTION: 00b773e6
Variant* GetVariantInt100() {
  static Variant s = MakeEmptyVariant();
  Variant_SetInt(&s, 0xfffe);
  return &s;
}
