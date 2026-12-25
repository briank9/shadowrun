// STATUS: MATCH (automatch: twin of 008034f0)
// DOES: [Core] Calls a function of the object.
namespace sr {
struct Anim {
  void Anim_UpdateRandomizedValue();
};
struct State_Patrol {
  void vf17(int a);
};
}

// FUNCTION: 0072c200
void sr::State_Patrol::vf17(int a) {
  ((sr::Anim*)this)->Anim_UpdateRandomizedValue();
}
