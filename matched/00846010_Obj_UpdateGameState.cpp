// STATUS: MATCH
// DOES: [AI] Every 30 seconds lets a squad that stands in its area call out an order for this area.
// NAME: sr::srPlatoon::UpdateCallOut
// Obj_UpdateGameState: unless the state is 0/3/11/12, once 30 s have passed since the last try it walks the
// param cache at +0x8c and stops at the first entry that accepts the selection, stamping the time.
struct Entry {
  bool Ai_TrySelectNearestAndSet();   // 0x84a020
};

struct Cache;
struct __declspec(align(8)) CacheIter {
  int a, b;
  CacheIter(Cache* c);                // 0x586c70
  Entry* Next();                      // 0x480de0 Cache_FindNextEntry
  void Release();                     // 0x480d20 Pool_ReleaseNodes
};

struct Cache { int v; };

struct Obj {
  char pad_0[0x30];
  double time;            // +0x30
  char pad_38[0x54];
  Cache cache;            // +0x8c
  char pad_90[0x178];
  int state;              // +0x208
  char pad_20c[0x4c];
  float lastTry;          // +0x258
  void Obj_UpdateGameState();
};

// FUNCTION: 00846010
void Obj::Obj_UpdateGameState() {
  int s = state;
  if (s == 3 || s == 11 || s == 0 || s == 12)
    return;
  if (lastTry + 30.0 < (float)time) {
    CacheIter it(&cache);
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      if (e->Ai_TrySelectNearestAndSet()) {
        lastTry = (float)time;
        return;
      }
    }
  }
}
