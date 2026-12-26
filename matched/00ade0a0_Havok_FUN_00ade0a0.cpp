// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Returns a stored whole number times a fixed factor.
// NAME: IntToScaledFloat_00ade0a0
struct H00ade0a0 {
  char pad0[4];
  unsigned short count;
  float Get();
};
extern const double g_k00ade0a0;

// FUNCTION: 00ade0a0
float H00ade0a0::Get() {
  float r = (float)(count * g_k00ade0a0);
  return r;
}
