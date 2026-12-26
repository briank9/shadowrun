// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Adds a free entry for a key to a guarded list, unless it is there already.
// NAME: hkMultiThreadLock_AddEntry
struct CritSec { void CriticalSection_LockWithTrace(); };   // 0x0060a190

struct Entry { int key; int v; short w; };
void Buffer_ReallocWithCopy(void* arr, int cap, int elemSize);   // 0x00a4dbe0

struct EntryArray {
  Entry* data; int size; int cap;
  __forceinline Entry& expandOne() {
    int sz = size;
    int ns = sz + 1;
    int c = cap & 0x3fffffff;
    if (c < ns) {
      c = c * 2;
      if (ns >= c) c = ns;
      Buffer_ReallocWithCopy(this, c, sizeof(Entry));
    }
    Entry* e = &data[sz];
    size = ns;
    return *e;
  }
};

struct Owner {
  char pad_0[0xb0];
  CritSec* cs;        // +0xb0
  EntryArray list;    // +0xb4
};

struct Lister {
  char pad_0[8];
  Owner* owner;       // +0x8
  void List_AddUniqueEntry(int key);
};

// FUNCTION: 00ac1c60
void Lister::List_AddUniqueEntry(int key)
{
  if (owner == 0 || owner->cs == 0) return;
  owner->cs->CriticalSection_LockWithTrace();
  Entry* found = 0;
  Owner* o = owner;
  int n = o->list.size;
  if (n > 0) {
    Entry* p = o->list.data;
    do {
      if (p->key == key) found = p;
      p++;
    } while (--n);
    if (found) return;
  }
  Entry& e = o->list.expandOne();
  e.v = -0x2f;
  e.w = 0;
  e.key = key;
}
