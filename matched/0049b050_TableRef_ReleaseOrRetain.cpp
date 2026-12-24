// STATUS: MATCH
// DOES: [Core] Lets go of a reference to an object and removes the object when it was the last one.
// NAME: HandleRef_Release_0049b050
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);

struct RefObj {
  char pad_0[0xc];
  long refs;
  void Destroy();
};

struct HandleEntry {
  RefObj* obj;
  unsigned tag;
};
extern HandleEntry g_HandleTable[];

__forceinline RefObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  RefObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct TableRef {
  unsigned handle;
  bool ReleaseOrRetain(bool retain);
};

// FUNCTION: 0049b050
bool TableRef::ReleaseOrRetain(bool retain) {
  RefObj* p = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (InterlockedDecrement(&p->refs) == 0) {
    p->Destroy();
    handle = 0;
    return true;
  }
  if (retain) InterlockedIncrement(&p->refs);
  return false;
}
