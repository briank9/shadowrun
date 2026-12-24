// STATUS: MATCH
// DOES: [Animation] Moves the strongest animation of a blender on and keeps the others in step with it.
// NAME: Anim::AnimBlender::Advance
#include <math.h>
struct Target {
  virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
  virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
  virtual void vf08(); virtual void vf09(); virtual void vf0A(); virtual void vf0B();
  virtual void vf0C();
  virtual bool vf0D(float t, char wrap);
  virtual float vf0E();
  virtual void vf0F(float w, char b);
  int f4;
};
struct Sub {
  char pad_0[8];
  Target* field_8;
};
extern int g_none;
struct AnimBlender {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
  virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18();
  virtual int vf19(float t, int x);
  char pad_4[4];
  Sub* items_08[9];
  int count_2c;
  char pad_30[0x54];
  bool field_84;
  bool vf21(float t, char wrap, char skip);
};

// FUNCTION: 004a9460
bool AnimBlender::vf21(float t, char wrap, char skip) {
  field_84 = true;
  bool r = false;
  int idx = vf19(t, 0);
  if (skip == 0) {
    float w = 0.0f;
    if (idx >= 0) {
      Target* o = items_08[idx]->field_8;
      if (o->f4 != g_none) {
        bool res = o->vf0D(t, wrap);
        w = o->vf0E();
        if (w > 1.0f) {
          if (wrap != 0) w = fmodf(w, 1.0f);
          else w = 1.0f;
        }
        r = res;
      }
    }
    for (int i = 0; i < count_2c; i++) {
      if (idx != i) {
        Target* o2 = items_08[i]->field_8;
        if (o2->f4 != g_none) o2->vf0F(w, 1);
      }
    }
  }
  return r;
}
