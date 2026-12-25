// STATUS: MATCH
// DOES: [Network] Returns the text at offset 0x40; virtual function 4 of TnT::CUploadFileRequest.
// TnT::CUploadFileRequest::vf04: small-string accessor for the third string member (+0x40, capacity +0x54).
struct CUploadFileRequest {
  char pad_0[0x40];
  char* data_40;
  char pad_44[0x10];
  unsigned int cap_54;
  char* vf04();
};

// FUNCTION: 00988420
char* CUploadFileRequest::vf04() {
  if (cap_54 >= 0x10) {
    return data_40;
  }
  return (char*)&data_40;
}
