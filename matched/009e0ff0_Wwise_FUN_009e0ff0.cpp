// STATUS: MATCH (COMPILER 1310 /O2 /Gy locked float getter)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the float at +0x28 of the object; calls the virtual functions 05 (lock) and 06 (unlock) around the reading.
// NAME: Wwise_LockedGet_28_009e0ff0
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

// FUNCTION: 009e0ff0
float LockedObj::GetVal() {
  Lock();
  float v = val;
  Unlock();
  return v;
}
