// STATUS: MATCH
// DOES: [Animation] Sets up an entry with transitions of a speed blender with its start values.
// NAME: Anim::TransitionSpeedBlendHolderSlot::TransitionSpeedBlendHolderSlot
namespace Anim {
struct BlendBaseSlot {
  virtual void v00();
  int field_4;
  int field_8;
  BlendBaseSlot(int id);
};

struct BlendHolderSlot : BlendBaseSlot {
  float x, y, z, w;
  BlendHolderSlot(int id) : BlendBaseSlot(id) {
    w = 0.0f;
    x = 0.0f;
    y = 0.0f;
    z = 0.0f;
  }
};

struct TransitionSpeedBlendHolderSlot : BlendHolderSlot {
  bool active, enabled;
  int field_20, field_24;
  int field_28, field_2C;
  int field_30, field_34;
  int index;
  virtual void v00();
  TransitionSpeedBlendHolderSlot(int id);
};

// FUNCTION: 004ad5c0
TransitionSpeedBlendHolderSlot::TransitionSpeedBlendHolderSlot(int id) : BlendHolderSlot(id) {
  active = false;
  enabled = true;
  field_20 = 0;
  field_24 = 0;
  field_28 = 4;
  field_2C = 4;
  field_30 = 0;
  field_34 = 0;
  index = -1;
}
}
