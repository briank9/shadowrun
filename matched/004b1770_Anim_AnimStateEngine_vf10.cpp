// STATUS: MATCH
// DOES: [Animation] Creates a transition between two animations and stores the value at offset 4 of the given object, or zero without one, at its offset 0x20.
// Anim::AnimStateEngine::vf11: create a transition (cdecl, 2 args), then store this->field_4 (or 0 when this is null) into result+0x20.
int* __cdecl Anim_CreateTransitionApply(int a, int b);

namespace Anim {

struct AnimStateEngine {
  int field_0;
  int field_4;
  void vf11(int a, int b);
};

}

// FUNCTION: 004b1770 ?vf11@AnimStateEngine@Anim@@QAEXHH@Z
void Anim::AnimStateEngine::vf11(int a, int b) {
  int* r = Anim_CreateTransitionApply(a, b);
  if (this != 0) {
    r[8] = field_4;
    return;
  }
  r[8] = 0;
}
