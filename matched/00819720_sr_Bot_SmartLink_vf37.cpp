// STATUS: MATCH
// FUNCTION: 00819720
namespace gaia {
struct State_nullLower {
  void vf37();
};
}
namespace sr {
struct Bot_SmartLink : gaia::State_nullLower {
  char pad_0[0x60];
  unsigned short field_60;
  void vf37();
};
}

void sr::Bot_SmartLink::vf37() {
  field_60 = 0;
  gaia::State_nullLower::vf37();
}
