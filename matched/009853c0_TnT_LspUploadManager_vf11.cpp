// STATUS: MATCH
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
