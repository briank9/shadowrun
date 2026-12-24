// STATUS: MATCH
// DOES: [Camera] Tells whether the player can turn his character: it is his own, alive and not busy.
// NAME: sr::CameraManager::CanTurnCharacter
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
struct Sub { int Get(); };
struct Child {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
  virtual bool IsBusy();
  char pad4[0x18];
  Sub sub;
  bool CheckThreshold(int v);
};
struct Q {
  char pad_0[0xc];
  unsigned h;
  bool Class_CanActivateChild();
};
// FUNCTION: 008f2270
bool Q::Class_CanActivateChild()
{
  Inner* in = Resolve<Inner>(&g_HandleTable[h & 0xffff], h);
  Child* c = Resolve<Child>(&g_HandleTable[in->h & 0xffff], in->h);
  if (c && c->CheckThreshold(c->sub.Get()) && !c->IsBusy()) return true;
  return false;
}
