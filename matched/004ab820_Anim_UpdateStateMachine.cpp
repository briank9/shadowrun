// STATUS: MATCH
// FLAGS: /Od /Gy /arch:SSE2
// DOES: [Animation] Works out at which point a speed blender changes from one animation to the next.
// NAME: Anim::AnimLimitedSpeedBlender::ComputeSwitchPoint
extern const float g_float_00f0b114;   // 0.0f (00000000)
extern const float g_float_00f0b038;   // 1.0f (3f800000)
bool __cdecl Math_IsWithinTolerance(float a, float b);

struct Clip {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13();
  virtual float GetTime();                             // +0x38
  virtual void SetTime(float t, int flag);             // +0x3c
  virtual void v16(); virtual void v17();
  virtual float GetLength();                           // +0x48
};

struct Entry {
  int pad_0;
  int pad_4;
  Clip* clip;                                          // +0x08
  char pad_c[0x18 - 0xc];
  float f18;
  Clip* GetCurrentItemValue();
};

struct Anim {
  char pad_0[0x8];
  Entry* entries[18];                                  // +0x08
  int cur;                                             // +0x50
  int pad_54;
  float f58;                                           // +0x58
  int idx;                                             // +0x5c
  int state;                                           // +0x60
  float limit;                                         // +0x64
  float f68;
  float f6c;
  float f70;
  float f74;
  float f78;
  float f7c;
  int pad_80;
  float f84;                                           // +0x84
  float NormalizeToUnit(float x);
  void UpdateStateMachine(float t);
};

extern const double g_eps;

// FUNCTION: 004ab820
void Anim::UpdateStateMachine(float t) {
  // /Od slot order depends on the local NAMES (hash groups) and declaration order: do not rename.
  Entry* e2;
  float d2;
  Clip* c2;
  float r2;
  float len;
  float len2;
  float c;
  Clip* d;
  Entry* r;
  float e;
  { Entry*& a = entries[idx]; e2 = a; }
  c2 = e2->GetCurrentItemValue();
  switch (state) {
  case 3:
    len = c2->GetLength();
    if (!Math_IsWithinTolerance(len, 0.0001f))
      r2 = t / len;
    else
      r2 = g_float_00f0b114;
    r2 = NormalizeToUnit(r2);
    c2->SetTime(NormalizeToUnit(r2) + f6c, 0);
    d2 = f78 - r2;
    if (d2 <= 0.0) {
      state = 4;
      UpdateStateMachine(0.0f);
    } else {
      f84 = c2->GetTime() + d2;
      f84 = NormalizeToUnit(f84);
    }
    break;
  case 4:
    f84 = f70;
    f84 = NormalizeToUnit(f84);
    break;
  case 5:
    c = c2->GetLength();
    e = g_float_00f0b114;
    e = t / c;
    e = NormalizeToUnit(e);
    { Entry*& b = entries[idx]; r = b; }
    d = r->clip;
    d->SetTime(NormalizeToUnit(f68 + e), 0);
    len2 = f7c - e;
    if (len2 <= 0.0) {
      cur = idx;
      state = 0;
      r->f18 = g_float_00f0b038;
    } else {
      f84 = f74;
      f84 = NormalizeToUnit(f84);
    }
    break;
  }
}
