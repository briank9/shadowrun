// STATUS: 42.5% member StartOnce(float): init call + float store + flag; original's error path jumps to a shared pop/ret, ours returns early
// FLAGS: /O2 /Gy
struct StartObj {
  char pad_0[4];
  unsigned char started;  // +4
  char pad_5[3];
  float value;            // +8
  void Init();
  int StartOnce(float v);
};
// FUNCTION: 00baf433
int StartObj::StartOnce(float v)
{
  int r;
  if (started != 0) {
    r = (int)0x8000ffff;
  } else {
    Init();
    value = v;
    started = 1;
    r = 0;
  }
  return r;
}
