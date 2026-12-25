// STATUS: MATCH
// DOES: [Network] Returns the text at offset 0x40, or null when the flag at offset 0x58 is set; virtual function 4 of TnT::CExecuteScriptRequest.
namespace TnT {
struct CExecuteScriptRequest {
  char pad_0[0x40];
  char buf_40[4];
  char pad_1[0x54 - 0x44];
  unsigned len_54;
  char flag_58;
  void* vf04();
};
}

// FUNCTION: 009885f0
void* TnT::CExecuteScriptRequest::vf04() {
  if (flag_58 != 0) return 0;
  if (len_54 >= 0x10) return *(void**)buf_40;
  return buf_40;
}
