// STATUS: MATCH
// DOES: [AI] Calls the stop function of the base class if the behaviour is active (byte at offset 0x28).
namespace gaia {
struct State_nullLower {
  void vf37();
};
}

namespace sr {
struct State_Aim : gaia::State_nullLower {
  char pad_0[0x28];
  unsigned char field_28;
  void vf37();
};
}

// FUNCTION: 00810780
void sr::State_Aim::vf37() {
  if (field_28 == 0) {
    return;
  }
  gaia::State_nullLower::vf37();
}
