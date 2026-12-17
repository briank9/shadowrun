// STATUS: MATCH (automatch: twin of 00668fc0)
// FUNCTION: 00407990
struct Wrapper {
  char pad_0[0x20];
  void* field_20;
  void FUN_00407990();
};

__declspec(dllimport) int __stdcall CloseHandle(void* h);

void Wrapper::FUN_00407990() {
  CloseHandle(field_20);
}
