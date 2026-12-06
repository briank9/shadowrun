// STATUS: MATCH
namespace Anim {
struct AnimHolder {
  char pad_4[0x20];
  bool field_24;
  virtual void vf15();
};

// FUNCTION: 004b2510
void AnimHolder::vf15() {
  field_24 = true;
}
}
