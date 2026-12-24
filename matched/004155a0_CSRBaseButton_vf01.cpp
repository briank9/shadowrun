// STATUS: MATCH
// ported from sister 00415660 (CSRNavButton::vf01): the arg is read into a local before the virtual call
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Menus] Passes each menu message for a menu button on to the function that handles it.
// NAME: CSRBaseButton::HandleMessage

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
    int x = *(int*)(param_2 + 0x10);
    return vfA(x, (void*)(param_2 + 8));
  }
  if (*(int*)(param_2 + 4) == 0x23) {
    int x = *(int*)(param_2 + 0x10);
    return vfB(x, (void*)(param_2 + 8));
  }
  return 0;
}
