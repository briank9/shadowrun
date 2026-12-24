// STATUS: MATCH
// DOES: [Data] Creates a copy of a section of a settings file with all its entries.
// NAME: ConfigPage::ConfigPage_Copy
// Owner copy ctor: copies name WS and deep-copies the Node*/WS arrays (Node ctor 0x4971f0).
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                   // 0x011e86d8
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
  WS& operator=(const WS& o) { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } } };

template<class T> inline T Tn(T x) { return x ? x : x; }
template<class T> struct Array { T* data; int capacity; Array() : data(0), capacity(0) {} };
struct Node {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  void* owner;
  WS name;
  int a;
  int b;
  Node(void* o, const Node& src);   // 0x4971f0
};
struct SA { int count; int count2; Array<Node*> a; Array<WS> b;
  SA() : count(0), count2(0) {}
  ~SA();
  void Grow(int n);        // 0x493ce0
};
struct Owner {
  char* dirty;
  WS name;
  SA list;
  int f20;
  Owner(char* d, const Owner& o);
};

// FUNCTION: 00494190
Owner::Owner(char* d, const Owner& o)
{
  dirty = d;
  name = o.name;
  f20 = -1;
  int c = o.list.count;
  list.Grow(c);
  for (int i = 0; i < o.list.count; i++) {
    if (o.list.a.data[i] != 0) {
      list.a.data[i] = new Node(this, *Tn(o.list.a.data[i]));
      list.b.data[i] = list.a.data[i]->name;
    } else
      list.a.data[i] = 0;
  }
}
