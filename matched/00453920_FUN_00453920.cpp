// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void* h);
struct Locks2 {
  char pad_0[0x18];
  char csA[0x18];
  char csB[0x18];
  void Close();
};
// FUNCTION: 00453920
void Locks2::Close() {
  char* a = csA;
  CloseHandle(a + 0x18);
  DeleteCriticalSection(a);
}
