// STATUS: MATCH
// DOES: [Engine] Walks a global locked map of handled objects and removes every entry whose key is not in the given set (all entries when no set is given), telling each removed object first through its virtual slot 7.
// FLAGS: /O2 /Gy /EHsc
#define _SECURE_SCL 0
#include <map>

struct Obj {
  virtual void f0();
  virtual void f1();
  virtual void f2();
  virtual void f3();
  virtual void f4();
  virtual void f5();
  virtual void f6();
  virtual void f7();
};

struct IdSet_561990 {
  int Find(int lo, int hi, int zero);   // 0x485d10      // 0x485d10
};

__forceinline int Has(IdSet_561990* m, const __int64& k) { int lo = ((const int*)&k)[0]; int hi = ((const int*)&k)[1]; return m->Find(lo, hi, 0); }
struct WalkLock_561990 {
  void Enter();                         // 0xbbb660
  void Leave();                         // 0xbbb6a0
};

typedef std::map<__int64, Obj*> ObjMap;
typedef std::_Tree<std::_Tmap_traits<__int64, Obj*, std::less<__int64>, std::allocator<std::pair<const __int64, Obj*> >, false> > ObjTree;
template<> __declspec(noinline) void ObjTree::const_iterator::_Inc() {
  if (_Isnil(_Ptr))
    ;
  else if (!_Isnil(_Right(_Ptr)))
    _Ptr = _Min(_Right(_Ptr));
  else {
    _Nodeptr p;
    while (!_Isnil(p = _Parent(_Ptr)) && _Ptr == _Right(p))
      _Ptr = p;
    _Ptr = p;
  }
}

struct ListOwner {
  ObjMap items;
  WalkLock_561990 lock;                            // +0xc
};

struct LockedWalk {
  ListOwner* o;
  ObjMap::iterator it;
  LockedWalk(ListOwner* g) : o(g) { g->lock.Enter(); it = g->items.begin(); }
  ~LockedWalk() { o->lock.Leave(); }
};

extern ListOwner* g_list_owner;         // DAT_01279b0c

// FUNCTION: 00561990
void List_ForEachFilteredRemove(IdSet_561990* m) {
  LockedWalk w(g_list_owner);
  while (w.it != w.o->items.end()) {
    Obj* o = w.it->second;
    if (m != 0 && Has(m, w.it->first) == 0) {
      ++w.it;
    } else {
      if (o != 0) o->f7();
      w.it = w.o->items.erase(w.it);
    }
  }
}
