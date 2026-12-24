// STATUS: MATCH
// DOES: [Game logic] Collects the players and objects that a mission script action is for.
// NAME: gaia::Action::CollectObjects
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct HRef {
  unsigned h;
  Obj* ResolveSelf();
};
struct Target { char pad_0[0x70]; HRef ref; };
struct StateMgr {
  int GetLazyHandle(Obj* o);
  void DispatchStateObjects(int a, void* p);
};
struct Owner {
  char pad_0[0x1c];
  StateMgr mgr;
  char pad_1[0x54 - 0x1c - sizeof(StateMgr)];
  Target* target;
  void DispatchStateCheck(int a);
};
// FUNCTION: 005b2330
void Owner::DispatchStateCheck(int a)
{
  if (mgr.GetLazyHandle(Resolve(target->ref.h)) == 0xc) {
    mgr.DispatchStateObjects(a, target);
    return;
  }
  mgr.DispatchStateObjects(a, target->ref.ResolveSelf());
}
