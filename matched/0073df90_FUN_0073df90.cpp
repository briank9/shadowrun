// STATUS: 14.5% vptr (0x0f47d00) is stored last here; original stores +4/+8 then vptr then +0x10 etc. (split base/ctor order not solved)
struct Obj {
  virtual void F();
  int f4;
  int f8;
  int f0c;
  int f10;
  char c14;
  char pad_15[7];
  int f1c;
  char c20;
  char c21;
  char c22;
  Obj(int a, char b, char c, char d, char e);
};

// FUNCTION: 0073df90
Obj::Obj(int a, char b, char c, char d, char e) : f8(4), f4(0xb), f0c(a), f10(0), c14(b), f1c(0), c20(c), c21(d), c22(e) {
}
