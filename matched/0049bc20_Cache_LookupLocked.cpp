// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Locks the cache of loaded resources and looks up an entry by its id.
// NAME: ResourceCacheIterator_Find
#define _SECURE_SCL 0
#include <map>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
typedef unsigned __int64 Key;
typedef std::map<Key, int> Map;

struct Lock {
  char cs[24];
  long count;
  void Acquire() {
    EnterCriticalSection(cs);
    InterlockedIncrement(&count);
  }
};
struct Cache {
  Map items;
  Lock lock;
};
struct Locked {
  Cache* owner;
  Map::iterator item;
  Locked(Cache* cache, const Key& key);
};

// FUNCTION: 0049bc20 ??0Locked@@QAE@PAUCache@@AB_K@Z
Locked::Locked(Cache* cache, const Key& key) {
  owner = cache;
  cache->lock.Acquire();
  item = cache->items.find(key);
}
