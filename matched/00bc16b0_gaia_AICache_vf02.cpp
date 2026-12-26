// STATUS: MATCH (Tn(find.p)+&vec for lea esi; Tn(o) for Touch edi)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Puts an object that is no longer needed into a cache for later use when its kind has a limit that is not reached; returns whether it was kept.
// NAME: gaia_AICache_Return
#include <cstddef>

typedef unsigned __int64 KT;

struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Touch();
};

struct ObjVec {
  int alval;
  Obj** first;
  Obj** last;
  Obj** end;
  unsigned size() const { return first == 0 ? 0 : (unsigned)(last - first); }
  void push_back(const Obj* const& o);
};

struct LimNode {
  LimNode* l; LimNode* p; LimNode* r;
  int pad;
  KT key;
  unsigned limit;
};
struct ListNode {
  ListNode* l; ListNode* p; ListNode* r;
  int pad;
  KT key;
  ObjVec vec;
};

template<class N> struct It {
  N* p;
  It() {}
  It(const It& o) : p(o.p) {}
  N* operator->() const { return p; }
  bool operator==(const It& o) const { return p == o.p; }
};

struct LimMap {
  int alval;
  LimNode* head;
  int size;
  It<LimNode> find(const KT& k);
};
struct ListMap {
  int alval;
  ListNode* head;
  int size;
  It<ListNode> find(const KT& k);
};

extern KT g_nullKey;
void __cdecl Obj_Register(Obj* o);

struct AICache {
  void* vt;
  ListMap* lists;
  LimMap* limits;
  bool vf02(Obj* o, const KT& key);
};

template<class T> __forceinline T Tn(T x) { return x ? x : x; }

// FUNCTION: 00bc16b0
bool AICache::vf02(Obj* o, const KT& key) {
  if (key == g_nullKey) return false;
  LimMap* m = limits;
  LimNode* n = m->find(key).p;
  if (n == m->head) return false;
  ListNode* ln = Tn(lists->find(key).p);
  ObjVec* v = &ln->vec;
  if (!(v->size() < n->limit)) return false;
  Obj* p = Tn(o);
  p->Touch();
  v->push_back(o);
  Obj_Register(p);
  return true;
}
