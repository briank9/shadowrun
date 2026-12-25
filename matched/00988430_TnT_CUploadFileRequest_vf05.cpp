// STATUS: MATCH
// DOES: [Network] Returns the text at offset 0x5c, or null when the flag at offset 0x7c is set; virtual function 5 of TnT::CUploadFileRequest.
namespace TnT {
struct CUploadFileRequest {
  char pad_0[0x5c];
  char buf_5c[4];
  char pad_1[0x70 - 0x60];
  unsigned len_70;
  char pad_2[0x7c - 0x74];
  char flag_7c;
  void* vf05();
};
}

// FUNCTION: 00988430
void* TnT::CUploadFileRequest::vf05() {
  if (flag_7c != 0) return 0;
  if (len_70 >= 0x10) return *(void**)buf_5c;
  return buf_5c;
}
