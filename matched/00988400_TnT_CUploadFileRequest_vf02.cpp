// STATUS: MATCH
// DOES: [Text] Returns the characters of a C++ text at offset 4: short texts lie inside the object, longer ones behind a pointer.
// TnT::CUploadFileRequest::vf02: small-string accessor. If the capacity field (+0x1c) is below 16 the
// inline buffer address (this+0x8) is returned, otherwise the heap pointer stored at +0x8.
struct CUploadFileRequest {
  char pad_0[0x8];
  char* data_8;
  char pad_c[0x10];
  unsigned int cap_1c;
  char* vf02();
};

// FUNCTION: 00988400
char* CUploadFileRequest::vf02() {
  if (cap_1c >= 0x10) {
    return data_8;
  }
  return (char*)&data_8;
}
