// STATUS: MATCH
// DOES: [Core] Sets the byte at offset 0xaf of the object to zero; virtual function 12 of TnT::UploadManagerBase and 1 more class.
namespace TnT {
struct LspUploadManager {
  char pad_0[0xaf];
  unsigned char field_af;
  void vf0C();
};
}

// FUNCTION: 00985ab0
void TnT::LspUploadManager::vf0C() {
  this->field_af = 0;
}
