// STATUS: 18.5%
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00a65610
float FindFirstRoundedStep() {
  volatile float x = 0.0f;
  volatile int r;
  do {
    r = (int)x;
    if (r != 0) return x;
    x = (float)(x + 0.01);
  } while (x < 1.1f);
  return 1.0f;
}
