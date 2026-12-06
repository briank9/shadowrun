// STATUS: MATCH
namespace Anim {
struct AnimLimitedSpeedBlender {
  char pad_4[0x28];
  char byte_2c;
  char byte_2d;
  virtual void vf1A();
  virtual void vf1B();
};

// FUNCTION: 004ab4e0
void AnimLimitedSpeedBlender::vf1A() {
  byte_2c = 1;
}
}
