// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00b01cb0
void __cdecl Select3(float* out, float* a2, float* a3, float* a4) {
  float t;
  t = a3[0] > a4[0] ? a2[0] : out[0]; out[0] = t;
  t = a3[1] > a4[0] ? a2[0] : out[1]; out[1] = t;
  t = a3[2] > a4[0] ? a2[0] : out[2]; out[2] = t;
}
