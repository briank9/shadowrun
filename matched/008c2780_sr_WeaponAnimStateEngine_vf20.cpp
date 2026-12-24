// STATUS: MATCH
// DOES: [Animation] Probably: Returns which facial pose belongs to the overlay that is playing and how strong it is.
// NAME: sr::WeaponAnimStateEngine::GetFacialPose
struct Track {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a();
  virtual float GetPos();   // +0x2c
  char pad_4[0x8];
  char id;                  // +0xc
};

namespace Anim {
struct AnimStateEngine {
  void vf20(char* out, float* w);   // 0x4af900
};
}

namespace sr {
struct WeaponAnimStateEngine : Anim::AnimStateEngine {
  char pad_0[0x94];
  Track* t94;   // +0x94
  char pad_98[0x4];
  Track* t9c;   // +0x9c
  void vf20(char* out, float* w);
};

// FUNCTION: 008c2780
void WeaponAnimStateEngine::vf20(char* out, float* w)
{
  Anim::AnimStateEngine::vf20(out, w);
  float f = 0.0f;
  char c = 0;
  if (t94 != 0 && t94->id != 0) {
    c = t94->id;
    f = t94->GetPos();
  }
  if (t9c != 0 && t9c->id != 0) {
    c = t9c->id;
    f = t9c->GetPos();
  }
  if (c != 0) {
    if (f < 0.0f)
      f = 0.0f;
    else if (f > 1.0f)
      f = 1.0f;
    if (f <= 0.5f) {
      *out = c;
      *w = f * 2.0;
    } else {
      *w = (f - 0.5) * 2.0 * *w;
    }
  }
}
}
