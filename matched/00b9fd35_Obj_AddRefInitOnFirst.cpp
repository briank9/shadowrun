// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall Table_ClearFieldLocked(int v);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
struct Obj {
  char pad_0[8];
  int f8;
  char pad_1[0xc];
  long refcount;
  int f1c;
  void AddRefInitOnFirst();
};
// FUNCTION: 00b9fd35
void Obj::AddRefInitOnFirst() {
  if (refcount == 0 && f1c == 0) Table_ClearFieldLocked(f8);
  InterlockedIncrement(&refcount);
}
