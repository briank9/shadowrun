// STATUS: 87.3% count++ emits add 1 instead of the original inc (inc only came with /O1, which changes the rest)
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern char* g_wwise_mgr;
struct Table {
  char cs[0x18];
  void* buckets[31];
  unsigned int count;
};
struct Obj {
  char pad_0[8];
  Obj* next;
  unsigned int key;
  // FUNCTION: 009c0620
  void __thiscall Register();
};
void Obj::Register() {
  Table* t = (Table*)(g_wwise_mgr + 0x264);
  EnterCriticalSection(t);
  unsigned int idx = key % 31;
  next = (Obj*)t->buckets[idx];
  t->buckets[idx] = this;
  t->count++;
  LeaveCriticalSection(t);
}
