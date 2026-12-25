// STATUS: MATCH
// DOES: [Menus] Counts down (thread safe) the number at offset 0x30 of the object and leaves the critical section at offset 0x18 of the object.
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall InterlockedDecrement(void* h);
struct Locks2 {
  char pad_0[0x18];
  char csA[0x18];
  char csB[0x18];
  void Close();
};
// FUNCTION: 00453920
void Locks2::Close() {
  char* a = csA;
  InterlockedDecrement(a + 0x18);
  LeaveCriticalSection(a);
}
