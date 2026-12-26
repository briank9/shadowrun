// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Calls a virtual function (the eleventh) of a file object that returns one value; an error without an object.
// NAME: XuiStream_CallVirtual10_00b86880

struct IX86 {
  virtual void s0() {} virtual void s1() {} virtual void s2() {}
  virtual void s3() {} virtual void s4() {} virtual void s5() {}
  virtual void s6() {} virtual void s7() {} virtual void s8() {}
  virtual void s9() {}
  virtual int __stdcall s10(unsigned* out);
};
// FUNCTION: 00b86880
int __stdcall FUN_00b86880(IX86* obj, unsigned* out) {
  if (out == 0) return 0x80070057;
  *out = 0;
  if (obj == 0) return 0x80070057;
  return obj->s10(out);
}
