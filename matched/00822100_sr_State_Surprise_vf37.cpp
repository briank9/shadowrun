// STATUS: MATCH
// NAME: sr::State_Surprise::Leave
// DOES: [AI] Ends the state and clears the two flags at offsets 0x44 and 0x45; virtual function 55 of sr::State_Surprise.
// FUNCTION: 00822100
namespace gaia {
struct State_nullLower {
  void vf37();
};
}
namespace sr {
struct State_Surprise : gaia::State_nullLower {
  char pad_0[0x44];
  unsigned short field_44;
  void vf37();
};
}

void sr::State_Surprise::vf37() {
  field_44 = 0;
  gaia::State_nullLower::vf37();
}
