// STATUS: MATCH (automatch: twin of 005c4600)
// DOES: [Audio] Returns 1.
// NAME: Wwise_Get_Computed_009c7900
extern const float g_float_00f0b038;   // 1.0f (3f800000)
struct MoverAI {
  float vf8B();
};

// FUNCTION: 009c7900
float MoverAI::vf8B() {
  return g_float_00f0b038;
}
