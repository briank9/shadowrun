// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Adds a new empty section to a settings file.
// NAME: ConfigFile::AddPage
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
extern void* g_strHeap;

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS& operator=(const WS& o) {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_strHeap);
    s = o.s;
    if (s != 0) InterlockedIncrement(Rc());
    return *this;
  }
};

struct Owner;
struct Node {
  int a;
  WS name;
  int pad[7];
  Node(Owner* o) throw();
  static void* operator new(unsigned int size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
};

struct NodeVec {
  int count;
  int reserved;
  Node** nodes;
  int cap0;
  WS* names;
  int cap1;
  void SetCount(int n);
};

struct Owner {
  bool flag;
  int pad[2];
  NodeVec vec;
  Node* Add(const WS& name);
};

// FUNCTION: 00477f70
Node* Owner::Add(const WS& name)
{
  flag = true;
  Node* n = new Node(this);
  n->name = name;
  NodeVec* v = &vec;
  int c = v->count;
  v->SetCount(c + 1);
  v->names[c] = n->name;
  v->nodes[c] = n;
  return n;
}
