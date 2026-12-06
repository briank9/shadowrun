// STATUS: MATCH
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
