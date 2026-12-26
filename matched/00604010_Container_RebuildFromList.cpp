// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] A* search: builds the result by walking back from the end to the start.
// NAME: gaia::AIUtil_AStar::BuildResult
#define _SECURE_SCL 0
#include <list>
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct Item;
typedef std::list<Item*, GameAlloc<Item*> > ItemList;
template<> void ItemList::clear();
struct PathNode;
typedef std::list<PathNode*, GameAlloc<PathNode*> > TempList;
template<> void TempList::clear();
// the head-pointer reset of _Tidy is gone in the original (LTCG dead-store removal)
template<> inline TempList::~list() { clear(); this->_Alnod.deallocate(_Myhead, 1); }
typedef std::vector<int, GameAlloc<int> > IntVec;   // same code as the Item* instance (ICF)
template<> void IntVec::push_back(const int&);
inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct Src { void* item; int pad[2]; Src* next; };

template<class V, class It> __forceinline void Append(V& v, It first, It last)
{
  for (; first != last; ++first)
    v.push_back(*first);
}

struct Container {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void Changed();
  int pad4[2];
  Item* m_c;                                           // +0x0c
  int pad10[2];
  std::list<Item*, GameAlloc<Item*> > m_items;         // +0x18
  int pad24[0x2b];
  std::vector<Item*, GameAlloc<Item*> > m_vec;         // +0xd0
  void Rebuild(Src* src);
};

template<class T> inline T J_(T x) { return x ? x : x; }
struct LNode { LNode* next; LNode* prev; Item* val; };
// FUNCTION: 00604010
void Container::Rebuild(Src* src)
{
  for (std::list<Item*, GameAlloc<Item*> >::iterator it = m_items.begin(); it != m_items.end(); ++it)
    Free(*it);
  m_items.clear();
  m_vec.clear();
  if (src) {
    TempList tmp;
    for (Src* s = src; s; s = s->next)
      tmp.push_front((PathNode*)s->item);
    LNode* h = J_((LNode*)tmp.end()._Mynode());
    for (LNode* n = h->next; n != h; n = n->next) m_vec.push_back(n->val);
    ((IntVec*)&m_vec)->push_back(*(int*)&m_c);
  }
  Changed();
}
