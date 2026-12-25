// STATUS: MATCH
// DOES: [Animation] Sets the byte at offset 0x2d of the object to 1; virtual function 27 of Anim::AnimSpeedBlender and 1 more class.
namespace Anim {
struct AnimLimitedSpeedBlender {
  char pad_4[0x28];
  char byte_2c;
  char byte_2d;
  virtual void vf1A();
  virtual void vf1B();
};

// FUNCTION: 004ab4f0
void AnimLimitedSpeedBlender::vf1B() {
  byte_2d = 1;
}
}
