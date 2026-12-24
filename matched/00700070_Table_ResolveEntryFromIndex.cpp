// STATUS: MATCH
// DOES: [Lights] Returns the second baked light texture of one light map page and waits until it is loaded, when the level data has one.
// NAME: sr::srLightManager::WaitForMaskTexture
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveMid(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Obj* ResolvePre(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle {
  unsigned h;
  Obj* Get();
};

extern unsigned __int64 g_nullKey;

struct Entry { char pad_0[8]; unsigned __int64 key; char pad_10[0x30]; };

struct Table {
  char pad_0[0xc];
  Entry* entries;
  int count;
};

bool Tls_IsEntryRegistered(float f);

struct Owner {
  char pad_0[0xd0];
  unsigned table;
  char pad_d4[0x10];
  Handle* handles;
  int numHandles;
  Obj* ResolveEntryFromIndex(int i);
};

// FUNCTION: 00700070
Obj* Owner::ResolveEntryFromIndex(int i) {
  Table* t = (Table*)ResolveMid(&g_HandleTable[table & 0xffff], table);
  Obj* r = 0;
  if (i >= 0 && i < t->count) {
    if (i < numHandles) {
      r = handles[i].Get();
      if (r != 0) return r;
    }
    if (t->entries[i].key != g_nullKey) {
      do {
        Tls_IsEntryRegistered(1.0f);
        unsigned* ph = &handles[i].h;
        r = ResolvePre(&g_HandleTable[*ph & 0xffff], *ph);
      } while (r == 0);
    }
  }
  return r;
}
