// STATUS: 14% x87 loop; original does fld [x]; fistp dword [esp+4] (round via fistp into a stack int, looks like inline-asm lrint inlined); /QIfist gives fistp qword
// FLAGS: /O2 /Gy /QIfist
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
