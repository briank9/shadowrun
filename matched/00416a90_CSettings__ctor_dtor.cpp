// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Menus] Creates the screen of the settings menu; all its fields start empty.
// NAME: CSettings::CSettings
struct Sub {
  void* f04; void* f08; void* f0c; void* f10;
  void* f14; void* f18; void* f1c; void* f20;
  Sub() : f04(0), f08(0), f0c(0), f10(0), f14(0), f18(0), f1c(0), f20(0) {}
};
struct Base {
  virtual void v0();
  Sub sub;
  unsigned char f24;
  unsigned char f25;
  char pad26[6];
  int f2c;
  int f30;
  unsigned char f34;
  char pad35[3];
  int f38;
  char pad3c[0x10];
  int f4c;
  bool f50;
  Base() {
    f2c = 4;
    f30 = 4;
    f38 = 0;
    f24 = 1;
    f34 = 0;
    f25 = 0;
    f4c = 0;
    f50 = false;
  }
};
struct CSettings : Base {
  int f54; void* f58; int f5c; int f60; int f64; void* f68; void* f6c;
  CSettings();
};
// FUNCTION: 00416a90
CSettings::CSettings() : f54(0), f58(0), f5c(0), f60(0), f64(0), f68(0), f6c(0) {}
