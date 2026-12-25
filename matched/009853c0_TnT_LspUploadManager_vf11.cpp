// STATUS: MATCH
// DOES: [Core] Sets the byte at offset 0xb5 of the object to zero; virtual function 17 of TnT::UploadManagerBase and 1 more class.
namespace TnT {
struct LspUploadManager {
  char pad_0[0xb5];
  unsigned char flag_b5;
  void vf11();
};
}

// FUNCTION: 009853c0
void TnT::LspUploadManager::vf11() {
  this->flag_b5 = 0;
}
