// STATUS: MATCH (automatch: twin of 00668fc0)
// FUNCTION: 004d96d0
struct Wrapper {
  char pad_0[0x20];
  void* field_20;
  void FUN_004d96d0();
};

__declspec(dllimport) int __stdcall CloseHandle(void* h);

void Wrapper::FUN_004d96d0() {
  CloseHandle(field_20);
}
