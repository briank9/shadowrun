// STATUS: MATCH
// DOES: [Network] Starts the background thread for the session at offset 0xbc with the value at offset 0xb8; virtual function 18 of TnT::LspUploadManager.
struct Thread {
  void Start(int arg);
};

struct LspUploadManager {
  char pad_0[0xb8];
  int field_b8;
  Thread field_bc;
  void vf12();
};

// FUNCTION: 00985440
void LspUploadManager::vf12() {
  field_bc.Start(field_b8);
}
