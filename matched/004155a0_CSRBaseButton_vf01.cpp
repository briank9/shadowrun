// STATUS: 64.5% first vcall (slot 2) is a cast fn-pointer call in the original, ours is a real virtual call
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct CSRBaseButton {
  virtual void vf0(void);
  virtual void vf1(void);
  virtual int vfA(int a, void* b);
  virtual int vfB(int a, void* b);
  int vf01(int param_2);
};

// FUNCTION: 004155a0
int CSRBaseButton::vf01(int param_2)
{
  if (*(int*)(param_2 + 4) == 0x22) {
    return vfA(*(int*)(param_2 + 0x10), (void*)(param_2 + 8));
  }
  if (*(int*)(param_2 + 4) == 0x23) {
    return vfB(*(int*)(param_2 + 0x10), (void*)(param_2 + 8));
  }
  return 0;
}
