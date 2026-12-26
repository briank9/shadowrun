// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Math] Works out a scale and its inverse for packing numbers from a number of bits and stores them in two global values.
// NAME: InitFloatPackScale_00a65580
// Bits-to-scale helper (x87, no SSE2): bytes = bits / 8 (signed), two float globals: scale = (float)((n - K1) / K2) and its reciprocal.
extern const double g_a65580_k1;
extern const double g_a65580_k2;
extern float g_a65580_scale;
extern float g_a65580_inv;
// FUNCTION: 00a65580
void FUN_00a65580(int bits) {
  int n = bits / 8;
  float v = (float)(((double)n - g_a65580_k1) / g_a65580_k2);
  g_a65580_scale = v;
  g_a65580_inv = (float)(1.0 / v);
}
