// STATUS: MATCH
// DOES: [Containers] Stores a value under a key of a sorted tree while holding the critical section of the tree.
// SyncStore_SetDword: under the critical section at +0xc, look up key in this map (thiscall member), store *src into the slot.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);   // [0x198b27c]
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);   // [0x198b278]

struct SyncStore {
  int pad_0[3];
  int cs[6];                                   // CRITICAL_SECTION at +0xc
  int* GetOrInsertWStringKey(int key);
  void SetDword(int key, int* src);
};

// FUNCTION: 00619fa0 ?SetDword@SyncStore@@QAEXHPAH@Z
void SyncStore::SetDword(int key, int* src) {
  EnterCriticalSection(cs);
  int* slot = GetOrInsertWStringKey(key);
  *slot = *src;
  LeaveCriticalSection(cs);
}
