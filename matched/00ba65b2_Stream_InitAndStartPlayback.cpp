// STATUS: MATCH
// Stream::InitAndStartPlayback: __thiscall with one stack arg (ret 4). Checks the device pointer and the
// started counter, clears three fields, optionally sets the colour, calls the device's stdcall vtable slots,
// then bumps the counter and calls the mode setter on this.
// FLAGS: /O1 /Gy
// DOES: [Rendering] Starts the drawing of a menu frame: usual state, clears the counters and, unless the program does it, the screen; begins the scene of the device.
// NAME: XuiRenderContext_Begin
struct Dev {
  virtual int __stdcall vf00() = 0;
  virtual int __stdcall vf01() = 0;
  virtual int __stdcall vf02() = 0;
  virtual int __stdcall vf03() = 0;
  virtual int __stdcall vf04() = 0;
  virtual int __stdcall vf05() = 0;            // slot 0x14
  virtual int __stdcall vf06() = 0;
  virtual int __stdcall vf07() = 0;
  virtual int __stdcall vf08() = 0;
  virtual int __stdcall vf09() = 0;
  virtual int __stdcall vf10() = 0;
  virtual int __stdcall vf11(int a, int b, int c, int d, float e, int f) = 0;  // slot 0x2c, this pushed first
};

void Init_ConfigureLayer();                    // 0x00ba51ad, cdecl, no args
int __stdcall Color_PackRgbFromStream(int a, int b);  // 0x00ba4bd1
void Registry_IncrementAndWalk();              // 0x00ba7f58, cdecl, no args

struct Stream {
  Dev* dev;                                    // +0x00
  char pad_4[0xc0];
  int field_c4;
  char pad_c8[0x10];
  int field_d8;
  int field_dc;
  int field_e0;
  int field_e4;
  int field_e8;
  int SetModeState(int a);                     // 0x00ba38bf, thiscall
  int InitAndStartPlayback(int p1);
};

// FUNCTION: 00ba65b2
int Stream::InitAndStartPlayback(int p1) {
  if (dev == 0) return -0x7fcfffdd;
  if (field_c4 != 0) return -0x7fff0001;
  Init_ConfigureLayer();
  bool zero = (field_d8 == 0);
  field_e0 = 0;
  field_e4 = 0;
  field_e8 = 0;
  if (zero) {
    if (field_dc != 0) {
      p1 = Color_PackRgbFromStream(p1, field_dc);
    }
    dev->vf11(0, 0, 1, p1, 1.0f, 0);
    int r = dev->vf05();
    if (r < 0) return r;
  }
  field_c4 = field_c4 + 1;
  Registry_IncrementAndWalk();
  int s = SetModeState(1);
  if (s >= 0) s = 0;
  return s;
}
