// STATUS: MATCH
// DOES: [Physics] Takes the lock at +0x14, calls virtual function 0C of every object in the list at +0x08 (number at +0x0c) with the arguments, and releases the lock.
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
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void Callback(int a, int b, int c, int d);
};
struct Group {
  char pad[8];
  Child** children;
  int count;
  int capacity;
  Lock* lock;
  void Dispatch_ForEachChildUpdate(int a, int b, int c, int d);
};

// FUNCTION: 00b71980
void Group::Dispatch_ForEachChildUpdate(int a, int b, int c, int d) {
  lock->LockWithTrace();
  for (int i = 0; i < count; ++i)
    children[i]->Callback(a, b, c, d);
  lock->Release();
}
