// STATUS: MATCH
// DOES: [Animation] Adds the animations of a speed blender, each with its weight, to the pose of the character.
// NAME: Anim::AnimSpeedBlender::AddPose
// Anim::AnimSpeedBlender::vf10
#include <math.h>
struct Node {
  void NodeList_Append(float f);
  void List_AdvanceHead();
};
struct IChild {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16(Node* n, float w);
};
struct Slot {
  char pad_0[0x8];
  IChild* obj_8;
  char pad_c[0x18 - 0xc];
  float weight_18;
};
extern const double g_eps;
namespace Anim {
struct AnimSpeedBlender {
  char pad_0[0x8];
  Slot* items[6];
  int count;
  char pad_24[0x4c - 0x24];
  bool dirty_4c;
  void vf10(Node* n, float f);
};
// FUNCTION: 004adec0
void AnimSpeedBlender::vf10(Node* n, float f) {
  n->NodeList_Append(f);
  for (int i = 0; i < count; i++) {
    Slot* s = items[i];
    float w = s->weight_18;
    if (!(fabs(w) <= g_eps)) {
      IChild* o = s->obj_8;
      if (o)
        o->s16(n, w);
    }
  }
  n->List_AdvanceHead();
  dirty_4c = false;
}
}
