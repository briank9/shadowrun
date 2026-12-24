// STATUS: MATCH
// DOES: [Animation] Moves the play speed smoothly towards the present movement speed, within limits.
// NAME: Anim::AnimSpeedHolder::UpdateSpeed
// Anim::AnimSpeedHolder::vf19(dt, ?): clamps the target (*+0x98) into [+0x84,+0x88] (either order) and moves the
// current value +0x9c towards it by speed(+0x94)*dt, without overshooting. Always returns 0.
namespace Anim {
struct AnimSpeedHolder {
  char pad_0[0x84];
  float a;          // +0x84
  float b;          // +0x88
  char pad_8c[0x94 - 0x8c];
  float speed;      // +0x94
  float* target;    // +0x98
  float cur;        // +0x9c
  char pad_a0;
  bool frozen;      // +0xa1
  int vf19(float dt, int unused);
};

// FUNCTION: 004b3090
int AnimSpeedHolder::vf19(float dt, int) {
  if (frozen) return 0;
  float v = *target;
  if (b > a) {
    if (v < a) v = a;
    else if (v > b) v = b;
  } else {
    if (v < b) v = b;
    else if (v > a) v = a;
  }
  if (!(dt < 0.0f)) {
    if (cur < v) {
      cur += speed * dt;
      v = cur > v ? v : cur;
    } else if (cur > v) {
      cur -= speed * dt;
      v = cur < v ? v : cur;
    } else {
      return 0;
    }
  }
  cur = v;
  return 0;
}
}
