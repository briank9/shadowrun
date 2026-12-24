// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] A* search: works through the open nodes until the goal is found, nothing is left or the limit of steps is reached.
// NAME: gaia::AIUtil_AStar::Run
#define _SECURE_SCL 0
#include <new>
#include <list>
#include <vector>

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

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                           // 0x011e86e0
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Flag { char m_bool; Flag(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };
struct Node { int id; float cost; float w; Node* parent; };
typedef std::list<Node*, GameAlloc<Node*> > NodeList;
typedef std::vector<int, GameAlloc<int> > IntVec;

namespace gaia {
struct AIUtil_AStar {
  virtual void v00();
  virtual bool GetNeighbours(int id, IntVec* out, Array<int>* costs);
  volatile bool done; // +0x04
  int pad8;
  int goal;           // +0x0c
  int maxIter;        // +0x10
  int iter;           // +0x14
  NodeList open;      // +0x18
  NodeList closed;    // +0x24
  void Finish(Node* n);                       // 0x604010
  void Push(unsigned id, Node* src, int k);   // 0x603e70
  int Process();
};

// FUNCTION: 006041e0
int AIUtil_AStar::Process()
{
  Array<int> costs;
  costs.Resize(100);
  Flag stop = false;
  do {
    if (stop) break;
    if (done || open.size() == 0) { stop = true; continue; }
    Node* n;
    n = open.front();
    open.erase(open.begin());
    closed.push_back(n);
    int nid = n->id;
    if (nid == goal) {
      Finish(n->parent);
      return 1;
    }
    IntVec nb;
    int id = n->id;
    if (!GetNeighbours(id, &nb, &costs)) {
      Finish(0);
      return 2;
    }
    int i = 0;
    for (IntVec::iterator it = nb.begin(); it != nb.end(); ++it, ++i)
      Push(*it, n, costs.data[i]);
    ++iter;
    if (maxIter != 0 && iter > maxIter) break;
  } while (true);
  Finish(0);
  return -1;
}
}
