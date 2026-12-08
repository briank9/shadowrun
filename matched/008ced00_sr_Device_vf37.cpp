// STATUS: 26.4% (check.py truncates ours at $LN labels; real diff: the `state==6/7 && arg==0` return paths - compiler dups the base call and jumps to the epilogue, original jumps to the shared tail and returns inline)
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct VTV {
  V16(s0) V16(s1) V16(s2)
  V4(t0) virtual void t1(); virtual void t2(); virtual void t3();
  virtual void vf37(int state, int arg);   // slot 0x37
  char pad_4[0x74];
  int state;                               // +0x78
};
struct Device : VTV {
  void SetBlend(float f);                  // 0x8ceb10
  virtual void vf37(int state, int arg);
};

// FUNCTION: 008ced00
void Device::vf37(int s, int arg)
{
  switch (s) {
  case 5:
    if (state == 8 || state == 7) { vf37(6, arg); return; }
    if (state != 6 || arg != 0) break;
    return;
  case 8:
    if (state == 5 || state == 6) { vf37(7, arg); return; }
    if (state != 7 || arg != 0) break;
    return;
  case 6:
    SetBlend(0.0f);
    break;
  case 7:
    SetBlend(1.0f);
    break;
  case 2:
    VTV::vf37(s, arg);
    vf37(5, arg);
    return;
  default:
    VTV::vf37(s, arg);
    return;
  }
  VTV::vf37(s, arg);
}
