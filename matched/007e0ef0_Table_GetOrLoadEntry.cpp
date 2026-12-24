// STATUS: MATCH
// DOES: [Magic] Returns a resource of the vision tech; asks for it to be loaded when it is missing.
// NAME: sr::Vision::Model::GetOrLoadResource
// Table_GetOrLoadEntry: resolves the handle *p through the global handle table; when stale and the 64-bit key is
// non-zero and the loader queue (this+0x2c) is ready, pushes a cache request and re-resolves.
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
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

struct Handle {
  unsigned h;
  Obj* Get();
};
struct Queue { bool ProcessPending(); };
void __cdecl Cache_FindOrCreatePush(void* key, int zero, void* owner, void* slot, void* fn, void* arg);
void LoaderCallback();

struct Table {
  char pad_0[0x2c];
  Queue q;
  Obj* GetOrLoadEntry(Handle* p, unsigned __int64 key);
};

// FUNCTION: 007e0ef0
Obj* Table::GetOrLoadEntry(Handle* p, unsigned __int64 key) {
  Obj* o = Resolve(&g_HandleTable[p->h & 0xffff], p->h);
  if (o == 0) {
    if (key != 0) {
      Queue* qq = &q;
      if (qq->ProcessPending()) {
        Cache_FindOrCreatePush(&key, 0, this, p, (void*)LoaderCallback, qq);
        return p->Get();
      }
    }
    return 0;
  }
  return o;
}
