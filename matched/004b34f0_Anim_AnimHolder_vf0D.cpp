// STATUS: MATCH
// DOES: [Animation] Moves an animation on by the time that has passed and tells whether it has ended.
// NAME: Anim::AnimHolder::Advance
// Anim::AnimHolder::vf0D: advances the animation time by dt*speed; returns true when finished.
struct AnimObj {
  char pad_0[0x18];
  float vals_18[2];
  int count_20;
  char pad_24[0x2c - 0x24];
  float f2c;
  char pad_30[0xc];
  float f3c;
  float Wrap();
};

namespace Anim {
struct AnimHolder {
  char pad_0[0x20];
  float speed_20;
  bool flag_24;
  char pad_25[0x28 - 0x25];
  AnimObj* ptr_28;
  float Scale(float dt) { return speed_20 * dt; }
  bool vf0D(float dt, bool loop);
};

// FUNCTION: 004b34f0
bool AnimHolder::vf0D(float dt, bool loop) {
  AnimObj* p = ptr_28;
  if (p != 0) {
    if (flag_24) {
      flag_24 = false;
      if (!loop) {
        p->f2c = p->f3c;
        for (int i = 0; i < p->count_20; i++) p->vals_18[i] = p->f2c;
        return true;
      }
    } else {
      p->f2c = Scale(dt) + p->f2c;
      if (p->f2c >= p->f3c) {
        if (!loop) return true;
        AnimObj* q = ptr_28;
        float r = q->Wrap();
        q->f2c = 0.0f;
        ptr_28->f2c += r;
      }
    }
  }
  return false;
}
}
