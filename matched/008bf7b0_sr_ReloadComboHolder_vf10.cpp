// STATUS: MATCH
// DOES: [Animation] Adds the poses of all parts of a reload that is played in steps, each with its weight.
// NAME: sr::ReloadComboHolder::AddPoses
// sr::ReloadComboHolder::vf10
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
struct ComboSlot {
  char pad_0[0x14];
  IChild* obj_14;
  float weight_18;
};
extern const float g_eps;
namespace sr {
struct ReloadComboHolder {
  char pad_0[0x8];
  ComboSlot* child_slots[3];
  int child_count;
  char pad_18[0x1e - 0x18];
  bool byte_1e;
  void vf10(Node* n, float f);
};
// FUNCTION: 008bf7b0
void ReloadComboHolder::vf10(Node* n, float f) {
  n->NodeList_Append(f);
  for (int i = 0; i < child_count; i++) {
    ComboSlot* s = child_slots[i];
    IChild* c = s->obj_14;
    float w = s->weight_18;
    if (!(fabsf(w) <= g_eps))
      c->s16(n, w);
  }
  n->List_AdvanceHead();
  byte_1e = false;
}
}
