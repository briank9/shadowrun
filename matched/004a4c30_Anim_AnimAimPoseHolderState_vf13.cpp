// STATUS: MATCH
// FLAGS: /Od /arch:SSE2
// DOES: [Animation] Works out the blend times of a state from the length and the marked frames of its animation.
// NAME: Anim::AnimHolderState::PrepareTimes
struct Clip { char pad_0[0x10]; int x10; int x14; int x18; };

struct AnimObj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual float GetLength(); virtual void v13();
  virtual void Update();
  bool IsA(int type);                 // 0x4a1210
  Clip* GetCurrentItem();             // 0x4a1430
};
extern int DAT_012779cc;
extern const float g_negOne;
float Math_Clamp(float v, float lo, float hi);   // 0x408bb0

namespace Anim {
struct AnimAimPoseHolderState {
  char pad_0[0x30];
  float f30;
  float f34;
  float f38;
  AnimObj* GetObj();                  // 0x4a1220
  void vf13();
};

// FUNCTION: 004a4c30
void AnimAimPoseHolderState::vf13()
{
  AnimObj* o = GetObj();
  if (o != 0) {
    o->Update();
    if (o->IsA(DAT_012779cc)) {
      AnimObj* p = o;
      Clip* c = p->GetCurrentItem();
      if (c != 0) {
        float len = p->GetLength();
        if (f38 != g_negOne) {
          f38 = (float)c->x14 / 30.0 / len;
          if (f38 < 0.0) f38 = f38 + 1.0;
        }
        f34 = (float)c->x10 / 30.0 / len;
        if (f34 < 0.0) f34 = f34 + 1.0;
        f30 = (float)c->x18 / 30.0 / len;
        {
          float a = f30;
          f30 = Math_Clamp(a, 0.0f, 1.0f);
        }
      }
    }
  }
}
}
