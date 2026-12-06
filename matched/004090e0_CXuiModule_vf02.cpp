// STATUS: 60.0% the original passes the leftover ecx (not this) as 2nd arg after the virtual call with no reload; C cannot express it
// FLAGS: /O2 /Gy
void __stdcall Xui_LockedInitAll(float f, int second);

struct CXuiModule {
  virtual void f0();
  virtual void f1();
  virtual void f2();
  virtual void f3();
  virtual void f4();
  void vf02(float f);
};

// FUNCTION: 004090e0
void CXuiModule::vf02(float f) {
  this->f4();
  Xui_LockedInitAll(f, 0);
}
