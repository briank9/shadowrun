// STATUS: MATCH
namespace Netlib {
struct VoiceDataPipe {
  char pad_0[0x18];
  bool flag_18;
  int field_1c;
  int field_20;
  void vf0B();
};
}

// FUNCTION: 0066a740
void Netlib::VoiceDataPipe::vf0B() {
  field_1c = 0;
  field_20 = 0;
  flag_18 = false;
}
