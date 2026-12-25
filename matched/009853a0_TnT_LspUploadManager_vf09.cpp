// STATUS: MATCH
// DOES: [Shared] Stores the given value at offset 0xa8 of the object.
// TnT::LspUploadManager::vf09: stores the uint argument at offset 0xA8.
// FUNCTION: 009853a0
namespace TnT {
struct LspUploadManager {
  char pad_0[0xa8];
  unsigned int field_a8;

  void vf09(unsigned int v);
};
}

// FUNCTION: 009853a0
void TnT::LspUploadManager::vf09(unsigned int v) {
  field_a8 = v;
}
