// STATUS: 99.3% only the first compare differs (orig: mov eax,[count]; cmp eax,[count2]; then reloads count2)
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
extern void* g_streamHeap;                             // DAT_01268e30
extern void* g_heap;                                   // 0x011e86d8
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); } };

template<class T> struct Array { T* data; int capacity; };
struct Node;
struct SA { int count; int count2; Array<Node*> a; Array<WS> b;
  void Resize(int n);      // 0x493f00
  void Grow(int n);        // 0x493ce0
  __forceinline void EnsureRoom() { if (count == *(volatile int*)&count2) Resize(count2 * 2); }
  __forceinline int Add(const WS& s, Node* const& v) { int n = count; Grow(n + 1); b.data[n] = s; a.data[n] = v; return n; }
};
struct Owner;
struct Node {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_streamHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_streamHeap); }
  Owner* owner;
  WS name;
  int a;
  int b;
  __forceinline Node(Owner* o, const WS& n);
};
struct Owner {
  char* dirty;
  int f4;
  SA list;
  void MarkDirty() { *dirty = 1; }
  Node* Add(const WS& name);
};

__forceinline Node::Node(Owner* o, const WS& n) : owner(o), a(0), b(0) { name = n; owner->MarkDirty(); }

// FUNCTION: 00494350
Node* Owner::Add(const WS& name)
{
  if (*(volatile int*)&list.count2 == list.count) list.Resize(list.count2 * 2);
  MarkDirty();
  Node* n = new Node(this, name);
  list.Add(n->name, n);
  return n;
}
