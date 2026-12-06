// STATUS: MATCH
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
