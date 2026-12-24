// STATUS: MATCH
// DOES: [Animation] Adds the aim poses of a state, each with its weight, to the pose of the character.
// NAME: Anim::AnimAimPoseHolderState::AddPose
#include <math.h>
#pragma intrinsic(fabs)
namespace Anim {
extern const float g_epsilon; // 0.0001f
struct Item {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void Blend(void*, float);
};
struct AnimAimPoseHolderState {
  char pad[0x3c];
  Item** items;
  int count;
  float* weights;
  void vf0D(void*, float, int);
};

// FUNCTION: 004a1860
void AnimAimPoseHolderState::vf0D(void* arg, float weight, int) {
  if (fabsf(weight) <= g_epsilon)
    return;
  for (int i = 0; i < count; ++i)
    items[i]->Blend(arg, weights[i] * weight);
}
}
