// STATUS: 87.5% Rotated scratch registers after switch, real size 192 (TSV 118)
namespace Anim {
struct State {
  char pad[12];
  unsigned char id;
  char pad0d[0x17];
  int type;
  State* Related();
  float ComputeBlendWeight();
};
struct AnimStateEngine {
  char pad[0x60];
  State *previous, *current;
  void vf20(unsigned char* id, float* weight);
};

// FUNCTION: 004af900
void AnimStateEngine::vf20(unsigned char* id, float* weight) {
  if (current) {
    State* related = current->Related();
    switch (current->type) {
    case 3:
      related = current;
      // fall through
    case 2:
    case 5:
      *id = related->id;
      *weight = current->ComputeBlendWeight();
      break;
    case 4:
      *id = current->id;
      *weight = 1.0f;
      break;
    default:
      *id = current->id;
      *weight = 0.0f;
      break;
    }
  } else if (previous) {
    *id = previous->id;
    *weight = 1.0f;
  } else {
    *id = 0;
    *weight = 0.0f;
  }
}
}
