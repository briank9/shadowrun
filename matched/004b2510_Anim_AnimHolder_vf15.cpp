// STATUS: MATCH
// NAME: Anim::AnimHolder::Stop
// DOES: [Animation] Sets the byte at offset 0x24 of the object to 1; virtual function 21 (Stop) of Anim::AnimHolder and 4 more classes.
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
