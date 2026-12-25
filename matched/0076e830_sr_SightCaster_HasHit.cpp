// STATUS: MATCH
// DOES: [Shared] Returns whether the 32-bit value at offset 0xb0 of the object is not zero.
// Returns true when the dword at +0xb0 is nonzero (xor eax,eax; cmp [ecx+0xb0], eax; setne al).
// FUNCTION: 0076e830
namespace Netlib {
struct VoiceDataPipe {
  char pad_0[0xb0];
  int field_0c;
  bool vf02();
};
}

bool Netlib::VoiceDataPipe::vf02() {
  return field_0c != 0;
}
