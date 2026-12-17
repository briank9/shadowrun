// STATUS: MATCH (single tail call after if/else store (one shared call site))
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
