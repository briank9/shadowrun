// STATUS: MATCH (automatch: twin of 009853a0)
// DOES: [UI] Stores the argument at +0xa8 of the object.
// NAME: Xui_SetValue_a8
// TnT::LspUploadManager::vf09: stores the uint argument at offset 0xA8.
// FUNCTION: 00b9ae80
namespace TnT {
struct LspUploadManager {
  char pad_0[0xa8];
  unsigned int field_a8;

  void vf09(unsigned int v);
};
}

// FUNCTION: 00b9ae80
void TnT::LspUploadManager::vf09(unsigned int v) {
  field_a8 = v;
}
