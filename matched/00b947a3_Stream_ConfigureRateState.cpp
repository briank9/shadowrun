// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Scrolls an edit field with several lines one line up, at once or smoothly; an error at the start.
// NAME: XuiEdit_LineUp
int __stdcall Resource_GetValueAfterZeroInit7D2(int h);   // 0x00b89365

struct Stream {
  int handle;            // +0x00
  char pad_4[0x24 - 4];
  int st1[2];            // +0x24
  int st1v;              // +0x2c
  int pad_30;
  int st2[2];            // +0x34
  int st2v;              // +0x3c
  char pad_40[0x5c - 0x40];
  int ready;             // +0x5c
  char pad_60[0x88 - 0x60];
  unsigned count;        // +0x88
  char pad_8c[0x94 - 0x8c];
  unsigned flags;        // +0x94
  char pad_98[0xa0 - 0x98];
  float pos;             // +0xa0
  int pad_a4;
  float rate;            // +0xa8
  float scale;           // +0xac

  bool Accessor_IsNearZero();          // 0x00b8d04e
  void Rng_SeedFromTickCountOnce();    // 0x00b8d0dd
  void Obj_TransitionState(int* s);    // 0x00b8cf90
  int Anim_UpdateElementTiming();      // 0x00b911f3
  int Stream_ConfigureRateState();
};

// FUNCTION: 00b947a3
int Stream::Stream_ConfigureRateState()
{
  int r;
  if (ready != 0 && (flags & 1) && (flags & 2) && Resource_GetValueAfterZeroInit7D2(handle) != 0) {
    if (!Accessor_IsNearZero()) {
      if (flags & 4) {
        pos = 0.0f;
        if (rate >= 0.0f)
          rate = (float)count * -scale;
      } else {
        float f = (float)count;
        pos = (pos - f < 0.0f) ? 0.0f : pos - f;
        rate = -f;
      }
      Rng_SeedFromTickCountOnce();
      st1v = 2;
      Obj_TransitionState(st1);
      st2v = 1;
      Obj_TransitionState(st2);
      r = Anim_UpdateElementTiming();
    } else {
      r = 0x80070019;
    }
  } else {
    r = 0x8000ffff;
  }
  return r;
}
