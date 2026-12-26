// STATUS: MATCH
// DOES: [Physics] Takes the lock at +0x14, calls virtual function 02 of every object in the list at +0x08 (number at +0x0c) with the arguments, and releases the lock.
struct CriticalSection { int data[6]; };
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);

struct Lock {
  char pad[0xc];
  CriticalSection cs;
  int field_24;
  int owner, line;
  void LockWithTrace();
  void Release() {
    owner = -1;
    line = -1;
    LeaveCriticalSection(&cs);
  }
};

struct Child {
  virtual void v00(); virtual void v01();
  virtual void Callback(int a, int b, int c, int d);
};
struct Group {
  char pad[8];
  Child** children;
  int count;
  int capacity;
  Lock* lock;
  void Dispatch_ForEachChildAndUnlock(int a, int b, int c, int d);
};

// FUNCTION: 00b70a90
void Group::Dispatch_ForEachChildAndUnlock(int a, int b, int c, int d) {
  lock->LockWithTrace();
  for (int i = 0; i < count; ++i)
    children[i]->Callback(a, b, c, d);
  lock->Release();
}
