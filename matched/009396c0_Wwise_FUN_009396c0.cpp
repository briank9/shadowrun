// STATUS: 89.5% partial: _ReadWriteBarrier before the counter store fixes the xor/id order; vptr store still lands after the global store (orig: before)
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern int g_hk_next_9396;
struct B9396 {
  char flag;
  char p1[3];
  int id;
  char p2[0x24];
  int a;
  int b;
  B9396() { int v = g_hk_next_9396; id = v; flag = 0; _ReadWriteBarrier(); g_hk_next_9396 = v + 1; }
};
struct D9396 : B9396 {
  virtual void vf0();
  D9396();
};
// FUNCTION: 009396c0 ??0D9396@@QAE@XZ
D9396::D9396() { a = 0; b = 0; }
