// STATUS: MATCH
// DOES: [Network] Sets the values at offsets 0x1c, 0x20 and 0x18 of the object to zero; virtual function 11 of Netlib::VoiceDataPipe and 1 more class.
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
