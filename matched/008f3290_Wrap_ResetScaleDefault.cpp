// STATUS: MATCH
// DOES: [Camera] Sets the zoom back to normal.
// NAME: sr::CameraManager::ResetZoom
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
struct Target { void Obj_SetStateAndNotify(int v); };
struct Inner { char pad[0x11c]; unsigned h; };
struct Q {
  char pad_0[0xc];
  unsigned h;
  void Obj_ActivateAndNotify(float s, int v);
  void Wrap_ResetScaleDefault();
};
// FUNCTION: 008f3290
void Q::Wrap_ResetScaleDefault()
{
  Inner* in = Resolve<Inner>(&g_HandleTable[h & 0xffff], h);
  Target* o = Resolve<Target>(&g_HandleTable[in->h & 0xffff], in->h);
  o->Obj_SetStateAndNotify(0);
  Obj_ActivateAndNotify(1.0f, 0);
}
