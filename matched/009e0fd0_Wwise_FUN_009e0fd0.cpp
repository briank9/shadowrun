// STATUS: MATCH (COMPILER 1310 /O2 /Gy locked float getter)
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct LockedObj {
  virtual void vf0();
  virtual void vf1();
  virtual void vf2();
  virtual void vf3();
  virtual void vf4();
  virtual void Lock();
  virtual void Unlock();
  char pad[0x24 - 4];
  float val;
  float GetVal();
};

// FUNCTION: 009e0fd0
float LockedObj::GetVal() {
  Lock();
  float v = val;
  Unlock();
  return v;
}
