// STATUS: MATCH
// DOES: [Network] Waits without a time limit for the event at offset 0x9c; virtual function 5 of TnT::UploadManagerBase and 1 more class.
// FUNCTION: 009859e0
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);

namespace TnT {
struct LspUploadManager {
  char pad_0[0x9c];
  void* handle;
  void vf05();
};
}

void TnT::LspUploadManager::vf05() {
  WaitForSingleObject(handle, 0xffffffff);
}
