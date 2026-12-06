// STATUS: MATCH
__declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* h, unsigned long ms);

struct HandleHolder {
  void* handle;
  void w_WaitForSingleObject();
};

// FUNCTION: 00a4a270
void HandleHolder::w_WaitForSingleObject() {
  WaitForSingleObject(handle, 0xffffffff);
}
