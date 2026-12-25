// STATUS: MATCH
// DOES: [Debug] Closes the file of the background writer.
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);

struct HandleHolder {
  char pad_0[0x24];
  void* handle_24;
  void w_CloseHandle();
};

// FUNCTION: 004907b0
void HandleHolder::w_CloseHandle() {
  CloseHandle(handle_24);
  handle_24 = 0;
}
