// STATUS: MATCH (automatch: twin of 00668fc0)
// FUNCTION: 005820b0
struct Wrapper {
  char pad_0[0x20];
  void* field_20;
  void FUN_005820b0();
};

__declspec(dllimport) int __stdcall CloseHandle(void* h);

void Wrapper::FUN_005820b0() {
  CloseHandle(field_20);
}
