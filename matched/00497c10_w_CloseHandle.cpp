// STATUS: MATCH
// DOES: [Files] Closes the file handle and marks it as closed.
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);

struct HandleHolder {
  char pad_0[0x24];
  void* handle_24;
  void w_CloseHandle();
};

// FUNCTION: 00497c10
void HandleHolder::w_CloseHandle() {
  CloseHandle(handle_24);
  handle_24 = (void*)-1;
}
