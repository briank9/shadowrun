// STATUS: MATCH
// DOES: [Network] Returns whether the 32-bit value at offset 0xc of the object is not zero; virtual function 2 of Netlib::VoiceDataPipe and 1 more class.
// Returns true when the dword at +0xc is nonzero (xor eax,eax; cmp [ecx+0xc], eax; setne al).
// FUNCTION: 0066a750
namespace Netlib {
struct VoiceDataPipe {
  char pad_0[0xc];
  int field_0c;
  bool vf02();
};
}

bool Netlib::VoiceDataPipe::vf02() {
  return field_0c != 0;
}
