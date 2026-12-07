// STATUS: MATCH
// FLAGS: /O1 /Gy
// GetSingleton_019877c8: function-local static initialised from a by-value float maker, destroyed atexit.
extern const float g_initValue;                       // 0xf11c4c
struct Variant {
  int v[4];
  ~Variant();
};
Variant __stdcall MakeFloatVariant(float f);

// FUNCTION: 00b8fbb9
Variant* GetVariantFloat() {
  static Variant s = MakeFloatVariant(g_initValue);
  return &s;
}
