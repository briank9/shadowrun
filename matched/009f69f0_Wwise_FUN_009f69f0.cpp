// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the float at +0x38 of the object; calls the virtual functions 05 (lock) and 06 (unlock) around the reading.
// NAME: Wwise_LockedGet_38
struct Obj {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void Lock();
  virtual void Unlock();
  char pad[56 - 4];
  float val;
  float Get();
};
// FUNCTION: 009f69f0
float Obj::Get() {
  Lock();
  float v = val;
  Unlock();
  return v;
}
