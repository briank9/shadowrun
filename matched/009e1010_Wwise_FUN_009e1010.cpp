// STATUS: MATCH (COMPILER 1310 /O2 /Gy locked float getter)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the float at +0x2c of the object; calls the virtual functions 05 (lock) and 06 (unlock) around the reading.
// NAME: Wwise_LockedGet_2c_009e1010
struct LockedObj {
  virtual void vf0();
  virtual void vf1();
  virtual void vf2();
  virtual void vf3();
  virtual void vf4();
  virtual void Lock();
  virtual void Unlock();
  char pad[0x2c - 4];
  float val;
  float GetVal();
};

// FUNCTION: 009e1010
float LockedObj::GetVal() {
  Lock();
  float v = val;
  Unlock();
  return v;
}
