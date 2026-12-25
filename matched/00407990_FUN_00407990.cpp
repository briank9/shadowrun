// STATUS: MATCH (automatch: twin of 00668fc0)
// DOES: [Core] Sets the Windows event at offset 0x20 of the object, which wakes up a waiting thread.
// FUNCTION: 00407990
struct Wrapper {
  char pad_0[0x20];
  void* field_20;
  void FUN_00407990();
};

extern "C" __declspec(dllimport) int __stdcall SetEvent(void* h);

void Wrapper::FUN_00407990() {
  SetEvent(field_20);
}
