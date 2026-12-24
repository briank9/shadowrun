// STATUS: MATCH
// DOES: [Camera] Tells whether the camera follows the own character.
// NAME: sr::CameraManager::IsOwnCharacter
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> __forceinline T* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (T*)e.obj;
  return 0;
}
struct Inner { char pad[0x11c]; unsigned h; };
struct Q {
  char pad_0[0xc];
  unsigned h;
  bool Query_IsHandleEqual(void* p);
};
// FUNCTION: 008f21d0
bool Q::Query_IsHandleEqual(void* p)
{
  Inner* in = Resolve<Inner>(&g_HandleTable[h & 0xffff], h);
  void* o = Resolve<void>(&g_HandleTable[in->h & 0xffff], in->h);
  if (p != o) return false;
  return true;
}
