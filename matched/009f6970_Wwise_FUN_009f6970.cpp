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
  char pad[0x28 - 4];
  float val;
  float GetVal();
};

// FUNCTION: 009f6970
float LockedObj::GetVal() {
  Lock();
  float v = val;
  Unlock();
  return v;
}
