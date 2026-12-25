// STATUS: MATCH (single tail call after if/else store (one shared call site))
// NAME: sr::teams_State::SetOwner
// DOES: [AI] Stores a reference to an object at offset 0x40: the number at offset 4 of the given object, or zero when there is none; virtual function 53 (SetOwner) of sr::teams_State and 4 more classes.
// FUNCTION: 0084cb00
namespace gaia { struct State_Migrate { void vf35(int p); }; }

namespace sr {
struct teams_defend {
  char pad_0[0x40];
  unsigned field_40;
  void vf35(int p);
};
}

void sr::teams_defend::vf35(int p) {
  if (p != 0) field_40 = *(unsigned*)(p + 4); else field_40 = 0;
  ((gaia::State_Migrate*)this)->vf35(p);
}
