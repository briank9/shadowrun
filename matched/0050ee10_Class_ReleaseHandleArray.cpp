// STATUS: MATCH
// DOES: [Player] Releases all objects in the list of a player.
// NAME: Adept::Player::ReleaseObjects
// Class_ReleaseHandleArray: calls vtable slot 7 on every object of a handle array and clears the handle.
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HandleOwner {
  char pad_0[0x108];
  int count;          // 0x108
  int pad_10c;
  unsigned* handles;  // 0x110
  void ReleaseHandleArray();
};

// FUNCTION: 0050ee10
void HandleOwner::ReleaseHandleArray() {
  for (int i = 0; i < count; i++) {
    Resolve(handles[i])->Release();
    handles[i] = 0;
  }
}
