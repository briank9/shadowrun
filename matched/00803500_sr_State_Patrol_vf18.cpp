// STATUS: MATCH
// DOES: [Core] Calls a function of the object.
namespace sr {
struct Anim {
  void Anim_UpdateRandomizedValue();
};
struct State_Patrol {
  void vf17(int a);
};
}

// FUNCTION: 00803500
void sr::State_Patrol::vf17(int a) {
  ((sr::Anim*)this)->Anim_UpdateRandomizedValue();
}
