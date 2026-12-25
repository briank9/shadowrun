// STATUS: MATCH
// NAME: PixelStorm::BakedComponent::StopEmitting
// DOES: [Particles] Stops the making of new particles: clears bit 2 of the flags at offset 0x180 and sets the time at offset 0x1fc to 1000000; virtual function 27 of PixelStorm::BakedComponent and 1 more class.
// PixelStorm::HighCapacityComponent::vf1B: clears bit 1 of the word at +0x180 and stores a float constant at +0x1fc.
extern float g_HighCapacityDefault;

namespace PixelStorm {
struct HighCapacityComponent {
  char pad_0[0x180];
  unsigned flags_180;
  char pad_184[0x1fc - 0x184];
  float value_1fc;
  void vf1B();
};
}

// FUNCTION: 006ba090
void PixelStorm::HighCapacityComponent::vf1B() {
  float v = g_HighCapacityDefault;
  flags_180 &= 0xfffffffdu;
  value_1fc = v;
}
