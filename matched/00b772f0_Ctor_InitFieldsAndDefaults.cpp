// STATUS: 16.2% only diff: our build caches the bool true of the 4 Sub{int,int,int,bool} members in al (mov al,1 / mov [x],al); original stores immediate 0x1 each time. Rest identical after the 2-byte shift.
// FLAGS: /O2 /Gy /EHsc
struct Params {
  float f[7];
  int i1c;
  Params();
};

struct Sub {
  int a, b, c;
  bool d;
  Sub() : a(0), b(0), c(0), d(true) {}
};

struct Obj {
  int f0;
  Sub s4, s14, s24, s34;
  int f44, f48, f4c, f50, f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c, f80, f84, f88, f8c, f90, f94, f98;
  Params p9c;
  char fbc;
  float fc0, fc4, fc8, fcc;
  Obj();
};

// FUNCTION: 00b772f0
Obj::Obj() : f98(0) {
  fc0 = 0.0f;
  f5c = 0;
  fc4 = 0.0f;
  f68 = 0;
  fc8 = 0.0f;
  f64 = 0;
  f54 = 0;
  fcc = 0.0f;
  f58 = 0;
  f6c = 0;
  f70 = 0;
  f80 = 0;
  f88 = 0;
  f74 = 0;
  f8c = 0;
  f94 = 0;
  f78 = 0;
  f7c = 0;
  fbc = 0;
  f60 = 0;
  f44 = 0;
  f48 = 0;
  f4c = 0;
  f50 = 0;
  f90 = 0xfffe;
}
