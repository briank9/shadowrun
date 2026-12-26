// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the standard value of a menu property at 01987a24 (a float, -1); builds it at the first call and registers its clean-up 00f0143f; used by Reflect_RegisterVisualProperties.
// GetSingleton_019877c8: function-local static initialised from a by-value float maker, destroyed atexit.
extern const float g_initValue;                       // 0xf11c4c
struct Variant {
  int v[4];
  ~Variant();
};
Variant __stdcall MakeFloatVariant(float f);

// FUNCTION: 00b79422
Variant* GetVariantFloat() {
  static Variant s = MakeFloatVariant(g_initValue);
  return &s;
}
