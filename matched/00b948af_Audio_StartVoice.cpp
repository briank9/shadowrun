// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Scrolls an edit field with several lines one line down, at once or smoothly; an error at the end.
// NAME: XuiEdit_LineDown
// XAudio-style voice start: validity checks, then pitch/volume ramp setup, two state transitions, final update.
typedef long HRESULT;
int __stdcall Res_Lookup(int h);                 // 0xb89365

struct StateObj { int a; int b; int state; int d; };

struct Voice {
  int handle;                                    // +0x00
  char pad_4[0x24 - 4];
  StateObj s24;                                  // +0x24
  StateObj s34;                                  // +0x34
  char pad_44[0x5c - 0x44];
  int f5c;                                       // +0x5c
  char pad_60[0x88 - 0x60];
  unsigned rate;                                 // +0x88
  char pad_8c[0x94 - 0x8c];
  unsigned flags;                                // +0x94
  char pad_98[0xa0 - 0x98];
  float fa0;
  float fa4;
  float fa8;
  float fac;
  bool IsBusy();                                 // 0xb8d079
  void Prepare();                                // 0xb8d0dd
  void Transition(StateObj* s);                  // 0xb8cf90
  HRESULT Update();                              // 0xb911f3
  HRESULT Start();
};

// FUNCTION: 00b948af
HRESULT Voice::Start()
{
  if (f5c == 0 || !(flags & 1) || !(flags & 2) || Res_Lookup(handle) == 0)
    return 0x8000ffff;
  if (!IsBusy()) {
  if (flags & 4) {
    fa0 = fa4;
    if (fa8 <= 0.0f)
      fa8 = (float)rate * fac;
  } else {
    float t = (float)rate;
    fa0 = fa4 < fa0 + t ? fa4 : fa0 + t;
    fa8 = t;
  }
  Prepare();
  s34.state = 2;
  Transition(&s34);
  s24.state = 1;
  Transition(&s24);
  return Update();
  }
  return 0x80070019;
}
