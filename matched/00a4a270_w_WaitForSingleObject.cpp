// STATUS: MATCH
// DOES: [Core] Calls the system or library function WaitForSingleObject with the value at +0x00 of the object and -1; used by HavokSyncList_Add and 14 more functions.
__declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* h, unsigned long ms);

struct HandleHolder {
  void* handle;
  void w_WaitForSingleObject();
};

// FUNCTION: 00a4a270
void HandleHolder::w_WaitForSingleObject() {
  WaitForSingleObject(handle, 0xffffffff);
}
