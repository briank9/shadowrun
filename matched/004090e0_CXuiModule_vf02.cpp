// STATUS: MATCH (callee takes only the float (no second arg))
// NAME: CXuiModule::UpdateBy
// DOES: [Menus] Calls virtual function 4 of the menu module and moves all running menu animations on by the given time.
// FLAGS: /O2 /Gy
void __stdcall Xui_LockedInitAll(float f);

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
  Xui_LockedInitAll(f);
}
