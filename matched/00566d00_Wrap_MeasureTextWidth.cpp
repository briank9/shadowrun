// STATUS: 16.3% 0.0 zeroing stores come before the push of the 4th arg (orig: fstp after push 0); param p loaded early into edx
// FUNCTION: 00566d00
void __stdcall Text_MeasureLayoutTokens(int p, float* a, float* b, int c);

float __stdcall Wrap_MeasureTextWidth(int p) {
  float a = 0.0f;
  float b = 0.0f;
  Text_MeasureLayoutTokens(p, &a, &b, 0);
  return a;
}
