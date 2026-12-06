// STATUS: MATCH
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
