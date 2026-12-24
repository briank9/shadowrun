// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Menus] Passes each menu message for a menu button that opens another screen on to the function that handles it.
// NAME: CSRNavButton::HandleMessage
struct CSRBaseButton {
  virtual void vf0(void);
  virtual void vf1(void);
  virtual int vfA(int a, void* b);
  virtual int vfB(int a, void* b);
  int vf01(int param_2);
};
typedef int (__stdcall *PFA)(int, void*);
struct VT { void* s0; void* s1; PFA a; };
struct CSRNavButton : CSRBaseButton {
  int vf01(int param_2);
};

// FUNCTION: 00415660
int CSRNavButton::vf01(int param_2)
{
  if (*(int*)(param_2 + 4) == 0x22) {
    int x = *(int*)(param_2 + 0x10);
    return vfA(x, (void*)(param_2 + 8));
  }
  if (*(int*)(param_2 + 4) == 0x23) {
    int x = *(int*)(param_2 + 0x10);
    return vfB(x, (void*)(param_2 + 8));
  }
  return CSRBaseButton::vf01(param_2);
}
