// STATUS: MATCH
// DOES: [Text] Returns the characters of a C++ text at offset 0x20: short texts lie inside the object, longer ones behind a pointer.
// TnT::CUploadFileRequest::vf03: small-string accessor for the second string member (+0x24, capacity +0x38).
struct CUploadFileRequest {
  char pad_0[0x24];
  char* data_24;
  char pad_28[0x10];
  unsigned int cap_38;
  char* vf03();
};

// FUNCTION: 00988410
char* CUploadFileRequest::vf03() {
  if (cap_38 >= 0x10) {
    return data_24;
  }
  return (char*)&data_24;
}
