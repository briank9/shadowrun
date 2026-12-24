// STATUS: MATCH
// DOES: [Animation] Sets up an entry of a random set of animations with its start values.
// NAME: Anim::AnimMultiHolderSlot::AnimMultiHolderSlot
namespace Anim {
struct BlendBaseSlot {
  int field_04;
  void* obj_08;
  BlendBaseSlot(int value);
  virtual ~BlendBaseSlot();
};

struct AnimMultiHolderSlot : BlendBaseSlot {
  float field_0c;
  int field_10, field_14, field_18, field_1c;
  bool flag_20, flag_21, flag_22, flag_23;
  int field_24;
  AnimMultiHolderSlot(int value);
  virtual ~AnimMultiHolderSlot();
};

// FUNCTION: 004a2680
AnimMultiHolderSlot::AnimMultiHolderSlot(int value)
    : BlendBaseSlot(value) {
  field_18 = 4;
  field_1c = 4;
  field_10 = 0;
  flag_20 = false;
  flag_21 = false;
  flag_22 = false;
  field_0c = 0.0f;
  field_14 = -4;
  flag_23 = true;
  field_24 = 12;
}
}
